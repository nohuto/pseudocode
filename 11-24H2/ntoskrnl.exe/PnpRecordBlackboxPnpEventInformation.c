/*
 * XREFs of PnpRecordBlackboxPnpEventInformation
 * Callers:
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     NtPowerInformation
 *     PiGetTargetDeviceNode
 */

void __fastcall PnpRecordBlackboxPnpEventInformation(__int64 a1, int a2, __int64 a3, char a4)
{
  int v5; // r14d
  const void **v6; // rsi
  __int64 v7; // r8
  char v8; // r9
  __int64 TargetDeviceNode; // r15
  unsigned int v10; // ebp
  int v11; // eax
  _DWORD *Pool2; // rax
  _DWORD *v13; // rdi
  __int128 v14; // xmm0
  _QWORD InputBuffer[3]; // [rsp+30h] [rbp-58h] BYREF
  int v16; // [rsp+48h] [rbp-40h]
  int v17; // [rsp+4Ch] [rbp-3Ch]

  v5 = 0;
  v6 = 0LL;
  TargetDeviceNode = PiGetTargetDeviceNode(a1);
  v10 = *(unsigned __int16 *)(TargetDeviceNode + 40) + 50;
  if ( a3 )
  {
    v6 = (const void **)(a3 + 8);
    if ( !v8 && a3 != -8 )
    {
      v11 = *(unsigned __int16 *)v6;
      if ( (_WORD)v11 )
      {
        if ( *(_QWORD *)(a3 + 16) != v7 )
        {
          v5 = v11 + 2;
        }
      }
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5 + v10, 'KpnP');
  v13 = Pool2;
  if ( Pool2 )
  {
    InputBuffer[2] = 0LL;
    v17 = 0;
    v14 = *(_OWORD *)(a1 + 88);
    *((_QWORD *)Pool2 + 2) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *(_OWORD *)Pool2 = v14;
    Pool2[8] = *(_DWORD *)(a1 + 16);
    Pool2[6] = a2;
    *((_BYTE *)Pool2 + 28) = a4;
    memmove(Pool2 + 11, *(const void **)(TargetDeviceNode + 48), *(unsigned __int16 *)(TargetDeviceNode + 40));
    *((_WORD *)v13 + ((unsigned __int64)*(unsigned __int16 *)(TargetDeviceNode + 40) >> 1) + 22) = 0;
    if ( v5 )
    {
      v13[9] = *(_DWORD *)a3;
      v13[10] = v10;
      memmove((char *)v13 + v10, v6[1], *(unsigned __int16 *)v6);
      *(_WORD *)((char *)v13 + 2 * ((unsigned __int64)*(unsigned __int16 *)v6 >> 1) + v10) = 0;
    }
    v16 = 2;
    InputBuffer[0] = v13;
    InputBuffer[1] = v5 + v10;
    NtPowerInformation(UpdateBlackBoxRecorder, InputBuffer, 0x20u, 0LL, 0);
    ExFreePoolWithTag(v13, 'KpnP');
  }
}
