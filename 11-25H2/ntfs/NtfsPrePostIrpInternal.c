/*
 * XREFs of NtfsPrePostIrpInternal @ 0x1400087E0
 * Callers:
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsSetInformationOplockPrePostIrp @ 0x14003AE40 (NtfsSetInformationOplockPrePostIrp.c)
 *     NtfsCleanupOplockPrePostIrp @ 0x140056AC0 (NtfsCleanupOplockPrePostIrp.c)
 *     NtfsWriteOplockPrePostIrp @ 0x140056B10 (NtfsWriteOplockPrePostIrp.c)
 *     NtfsHoldIrpForNewLength @ 0x140220B40 (NtfsHoldIrpForNewLength.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsLockUserBuffer @ 0x14000CB60 (NtfsLockUserBuffer.c)
 *     TxfDereferenceTransaction @ 0x140190344 (TxfDereferenceTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x14029E05C (NtfsCleanupFailedTransaction.c)
 */

__int64 __fastcall NtfsPrePostIrpInternal(__int64 a1, __int64 a2, char a3, char a4, char a5)
{
  __int64 v7; // rdi
  unsigned int v9; // ebp
  PIRP TopLevelIrp; // rax
  _IRP *v11; // rcx
  __int64 result; // rax
  int v13; // ecx
  unsigned int *v14; // r9
  __int64 v15; // r8
  __int64 v16; // r9

  v7 = a2;
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCleanupFailedTransaction(a1, a2);
  v9 = 0;
  if ( !a4 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    *((_QWORD *)TopLevelIrp + 4) = 0LL;
    if ( !*((_BYTE *)TopLevelIrp + 2) )
    {
      v11 = (_IRP *)*((_QWORD *)TopLevelIrp + 3);
      *((_DWORD *)TopLevelIrp + 1) = 0;
      IoSetTopLevelIrp(v11);
    }
    *(_DWORD *)(a1 + 12) &= ~0x100000u;
  }
  if ( *(_QWORD *)(a1 + 392) )
  {
    LOBYTE(a2) = 1;
    TxfDereferenceTransaction(a1 + 392, a2);
  }
  *(_DWORD *)(a1 + 4) |= 0x400u;
  result = NtfsCleanupIrpContext(a1, 0LL);
  *(_QWORD *)(a1 + 104) = v7;
  if ( v7 && *(_WORD *)v7 == 6 )
  {
    v13 = *(unsigned __int8 *)(a1 + 28);
    v14 = *(unsigned int **)(v7 + 184);
    result = (unsigned int)(v13 - 3);
    if ( (unsigned __int8)(v13 - 3) <= 1u )
    {
      *(_BYTE *)(a1 + 29) &= ~1u;
      if ( (*(_BYTE *)(a1 + 29) & 2) != 0 || !a5 )
        goto LABEL_20;
      LOBYTE(v9) = (_BYTE)v13 == 3;
      v15 = v9;
    }
    else if ( (_BYTE)v13 == 12 && *(_BYTE *)(a1 + 29) == 1 )
    {
      v15 = 1LL;
    }
    else
    {
      if ( (_BYTE)v13 != 13 )
      {
        if ( (_BYTE)v13 != 20 )
          goto LABEL_20;
        v16 = v14[4];
        if ( !(_DWORD)v16 )
          goto LABEL_20;
        v15 = 1LL;
        goto LABEL_19;
      }
      if ( *(_BYTE *)(a1 + 29) )
        goto LABEL_20;
      result = v14[6];
      if ( (_DWORD)result != 590011 && (_DWORD)result != 589939 )
        goto LABEL_20;
      v15 = 1LL;
    }
    v16 = v14[2];
LABEL_19:
    result = NtfsLockUserBuffer(a1, v7, v15, v16);
LABEL_20:
    if ( a3 )
    {
      result = *(_QWORD *)(v7 + 184);
      *(_BYTE *)(result + 3) |= 1u;
    }
  }
  return result;
}
