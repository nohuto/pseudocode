/*
 * XREFs of NtfsCommonQueryOpen @ 0x1401B2F50
 * Callers:
 *     NtfsFilterCallbackQueryOpen @ 0x1401B2ED0 (NtfsFilterCallbackQueryOpen.c)
 *     NtfsNetworkOpenCreate @ 0x1401B2F20 (NtfsNetworkOpenCreate.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsCommonCreateOnNewStack @ 0x1401B3320 (NtfsCommonCreateOnNewStack.c)
 *     TxfMarshalTransactionForCreate @ 0x1401B6B40 (TxfMarshalTransactionForCreate.c)
 *     NtfsCommonCreate @ 0x1401B6CB0 (NtfsCommonCreate.c)
 */

char __fastcall NtfsCommonQueryOpen(_QWORD *Irp, __int64 a2, __int64 a3, int a4)
{
  char v8; // r12
  int v9; // eax
  __int64 v10; // rdi
  ULONG_PTR v11; // rax
  unsigned int v12; // eax
  unsigned int v14; // [rsp+30h] [rbp-168h]
  unsigned __int64 HighLimit; // [rsp+38h] [rbp-160h] BYREF
  unsigned __int64 LowLimit; // [rsp+40h] [rbp-158h] BYREF
  _OWORD v17[2]; // [rsp+48h] [rbp-150h] BYREF
  __int64 v18; // [rsp+68h] [rbp-130h]
  _BYTE v19[136]; // [rsp+70h] [rbp-128h] BYREF
  __int64 v20; // [rsp+F8h] [rbp-A0h]
  __int64 v21; // [rsp+100h] [rbp-98h]
  int v22; // [rsp+108h] [rbp-90h]
  _DWORD v23[21]; // [rsp+10Ch] [rbp-8Ch] BYREF
  __int64 v24; // [rsp+1B0h] [rbp+18h] BYREF
  char v25; // [rsp+1B8h] [rbp+20h]

  memset(v17, 0, sizeof(v17));
  v18 = 0LL;
  v8 = 1;
  v25 = 0;
  memset(v19, 0, sizeof(v19));
  memset(v23, 0, sizeof(v23));
  v24 = 0LL;
  v20 = a2;
  v22 = a4;
  v21 = a3;
  *(_QWORD *)&v23[5] = Irp[23];
  if ( (*(_DWORD *)(*(_QWORD *)&v23[5] + 16LL) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA088Au);
    *((_DWORD *)Irp + 12) = -1073741811;
    return 0;
  }
  else
  {
    v9 = NtfsInitializeIrpContextInternal((_IRP *)Irp, 1, 0, &v24);
    if ( v9 < 0 )
    {
      *((_DWORD *)Irp + 12) = v9;
      return 0;
    }
    else
    {
      v10 = v24;
      *(_DWORD *)(v24 + 12) |= 0x10000u;
      KeEnterCriticalRegion();
      v11 = NtfsInitializeTopLevelIrp((__int64)v17, 0, *(_QWORD *)(v10 + 96));
      NtfsUpdateIrpContextWithTopLevel(v10, v11);
      TxfMarshalTransactionForCreate(v10, v19);
      HighLimit = 0LL;
      LowLimit = 0LL;
      IoGetStackLimits(&LowLimit, &HighLimit);
      if ( (unsigned __int64)&HighLimit - LowLimit <= 0x4800 )
        v12 = NtfsCommonCreateOnNewStack(v10, Irp, v19);
      else
        v12 = NtfsCommonCreate(v10);
      v14 = v12;
      if ( v12 == 260 || v12 == -1073741740 )
      {
        v8 = 0;
        if ( v12 != -1073741740 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0xA08FDu);
          v14 = -1073741740;
          v10 = v24;
        }
      }
      *(_DWORD *)(v10 + 12) &= ~0x10000u;
      if ( NtfsStatusDebugFlags
        && v14
        && v14 != 294
        && v14 - 298 > 1
        && v14 < 0xFFFFFFED
        && v14 != -1073741608
        && v14 != -1073741802
        && v14 != -1073741807
        && v14 + 2147483643 > 1
        && v14 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(v24, v14, 0xA0907u);
      }
      NtfsExtendedCompleteRequestInternal(v24, 0LL, v14, 0, (v14 & 0x80000000) == 0);
      if ( *(_QWORD *)&v23[7] )
      {
        ObDereferenceObjectDeferDelete(*(PVOID *)&v23[7]);
        *(_QWORD *)&v23[7] = 0LL;
      }
      KeLeaveCriticalRegion();
      *((_DWORD *)Irp + 12) = v14;
      return v8;
    }
  }
}
