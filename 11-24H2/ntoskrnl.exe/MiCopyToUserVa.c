/*
 * XREFs of MiCopyToUserVa
 * Callers:
 *     MiCopyToCfgBitMap
 * Callees:
 *     memmove
 *     MiChargeFullProcessCommitment
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiLocateCloneAddress
 *     MiLockPageAndSetDirty
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiMapPageInHyperSpaceWorker
 *     MiReturnFullProcessCommitment
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiCopyToUserVa(ULONG_PTR a1, __int64 a2, const void *a3, size_t a4)
{
  _KPROCESS *Process; // r15
  ULONG_PTR v5; // r13
  int v6; // esi
  int v7; // ebx
  unsigned __int8 v8; // r14
  __int64 v9; // rcx
  __int64 v10; // r14
  unsigned __int64 v11; // rbx
  int v12; // r14d
  _QWORD *CloneAddress; // rax
  unsigned __int8 v15; // [rsp+30h] [rbp-68h]
  int v16; // [rsp+38h] [rbp-60h]
  int v17; // [rsp+3Ch] [rbp-5Ch]
  _QWORD *v18; // [rsp+40h] [rbp-58h]
  __int128 v19; // [rsp+48h] [rbp-50h] BYREF

  *(_QWORD *)&v19 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  *((_QWORD *)&v19 + 1) = Process;
  v5 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v6 = 0;
  v7 = (*(_DWORD *)(a2 + 48) >> 12) & 0x7F;
LABEL_2:
  v15 = MiLockWorkingSetShared((_KPROCESS *)((char *)Process + 1024));
  v8 = v15;
  while ( 1 )
  {
    v16 = v6;
    MiMakeSystemAddressValid(v5, v7, v8, 0);
    if ( (*(_QWORD *)v5 & 1) == 0 )
    {
      MiUnlockPageTable((__int64)&Process[2].ReadyListHead.Blink, ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      MiUnlockWorkingSetShared((__int64)&Process[2].ReadyListHead.Blink, v8);
      goto LABEL_2;
    }
    v9 = (*(_QWORD *)v5 >> 12) & 0xFFFFFFFFFFLL;
    v10 = 48 * v9 - 0x220000000000LL;
    if ( *(__int64 *)(v10 + 40) >= 0 )
    {
      break;
    }
    v18 = 0LL;
    if ( (*(_QWORD *)(v10 + 40) & 0x10000000000LL) != 0 || *(__int64 *)(v10 + 8) <= 0 )
    {
      if ( Process[1].IdealProcessorAssignmentBlock )
      {
        CloneAddress = MiLocateCloneAddress((__int64)Process, *(_QWORD *)(v10 + 8) | 0x8000000000000000uLL);
        v18 = CloneAddress;
        if ( CloneAddress )
        {
          if ( Process[2].ActiveProcessors[4].Bitmap[0] <= CloneAddress[12] )
          {
            v18 = 0LL;
          }
          else if ( !v6 )
          {
            MiUnlockPageTable((__int64)&Process[2].ReadyListHead.Blink, ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
            MiUnlockWorkingSetShared((__int64)&Process[2].ReadyListHead.Blink, v15);
            v12 = MiChargeFullProcessCommitment((unsigned __int64)Process, 1uLL);
            if ( v12 < 0 )
            {
              goto LABEL_8;
            }
            v6 = 1;
            goto LABEL_2;
          }
        }
      }
    }
    v17 = MiCopyOnWrite(a1, (volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL, 0, &v19);
    if ( v17 >= 0 )
    {
      v9 = (*(_QWORD *)v5 >> 12) & 0xFFFFFFFFFFLL;
      v10 = 48 * v9 - 0x220000000000LL;
      v6 = 0;
      if ( !v18 )
      {
        v6 = v16;
      }
      break;
    }
    MiUnlockPageTable((__int64)&Process[2].ReadyListHead.Blink, ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    v8 = v15;
    MiUnlockWorkingSetShared((__int64)&Process[2].ReadyListHead.Blink, v15);
    MiCopyOnWriteCheckConditions((__int64)&Process[2].ReadyListHead.Blink, v17, v19);
    MiLockWorkingSetShared((_KPROCESS *)((char *)Process + 1024));
  }
  v11 = MiMapPageInHyperSpaceWorker(v9, 0LL, 0x80000000);
  memmove((void *)(v11 + (a1 & 0xFFF)), a3, a4);
  *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
  *(_QWORD *)(((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
  MiLockPageAndSetDirty(v10, 1);
  if ( ((v5 >> 9) & 0x7FFFFFFFF8LL) != 0x98000000000LL )
  {
    MiUnlockPageTable((__int64)&Process[2].ReadyListHead.Blink, ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  }
  MiUnlockWorkingSetShared((__int64)&Process[2].ReadyListHead.Blink, v15);
  v12 = 0;
LABEL_8:
  if ( v6 )
  {
    MiReturnFullProcessCommitment((unsigned __int64)Process, 1uLL);
  }
  return (unsigned int)v12;
}
