/*
 * XREFs of PiProcessSetDeviceProblem
 * Callers:
 *     PnpDeviceActionWorker
 * Callees:
 *     ExFreePoolWithTag
 *     PipIsProblemReadonly
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PipSetDevNodeUserFlags
 *     PnpLogDeviceRequiresReboot
 */

__int64 __fastcall PiProcessSetDeviceProblem(__int64 a1)
{
  __int64 v1; // rax
  _DWORD *v3; // rsi
  __int64 v4; // rbx
  unsigned int v5; // r15d
  unsigned int v6; // edx
  unsigned int v7; // ebp
  int v8; // ecx
  unsigned int v9; // edi
  int v10; // eax
  int v11; // ecx
  unsigned int v12; // edx
  PVOID P; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  P = 0LL;
  v3 = *(_DWORD **)(a1 + 40);
  v4 = *(_QWORD *)(*(_QWORD *)(v1 + 312) + 40LL);
  if ( (unsigned int)(*(_DWORD *)(v4 + 300) - 789) <= 1 )
  {
    v5 = -1073741738;
  }
  else
  {
    v5 = 0;
    PiPnpRtlBeginOperation((__int64 **)&P);
    v6 = v3[5];
    v7 = (v6 >> 18) & 1 | 4;
    if ( (v6 & 0x100) == 0 )
    {
      v7 = (v3[5] >> 18) & 1;
    }
    v8 = (v3[5] >> 1) & 0x4000 | 0x2000;
    if ( (v6 & 0x400) == 0 )
    {
      v8 = (v3[5] >> 1) & 0x4000;
    }
    v9 = v8;
    if ( v3[6] == 14 )
    {
      v10 = *(_DWORD *)(v4 + 300);
      if ( v10 != 772 && v10 != 771 && v10 != 788 )
      {
        v9 = v8 & 0xFFFFDFFF;
        PnpLogDeviceRequiresReboot(v4);
      }
      v7 |= 4u;
    }
    if ( !v9 )
    {
      goto LABEL_19;
    }
    v11 = *(_DWORD *)(v4 + 300);
    if ( ((v11 - 771) & 0xFFFFFFEE) == 0 && v11 != 787 )
    {
      if ( (v9 & 0x4000) != 0 || (v12 = v3[6], v12 < 0x3A) && !PipIsProblemReadonly(v4, v12) )
      {
        PipSetDevNodeProblem(v4, v3[6], v3[8]);
LABEL_19:
        PipSetDevNodeFlags(v4, v9);
        PipSetDevNodeUserFlags(v4, v7);
        goto LABEL_22;
      }
    }
    v5 = -1073741584;
  }
LABEL_22:
  if ( (v3[7] & 1) != 0 )
  {
    ExFreePoolWithTag(v3, 'UpnP');
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  if ( P )
  {
    PiPnpRtlEndOperation((PVOID **)P);
  }
  return v5;
}
