/*
 * XREFs of MiCommitPoolMemory
 * Callers:
 *     MmAllocateSecurePoolMemory
 *     RtlpHpEnvAllocVA
 * Callees:
 *     KeShouldYieldProcessor
 *     MiClearNonPagedPtes
 *     MiCreatePoolPageTables
 *     MiFillPoolCommitPageTable
 *     MiFreeExcessSegments
 *     MiLinkPoolCommitChain
 *     MiLockPoolCommitPageTable
 *     MiLockPoolCommitWs
 *     MiLogPerfMemoryRangeEvent
 *     MiReturnExcessPoolCommit
 *     MiUnlockPageTable
 *     MiUnlockPoolCommitWs
 */

__int64 __fastcall MiCommitPoolMemory(__int64 a1)
{
  __int64 v1; // r14
  unsigned __int64 v3; // rsi
  unsigned int v4; // ebp
  unsigned __int16 v5; // ax
  unsigned int v6; // r8d
  int v7; // edx
  unsigned __int64 v8; // r8
  volatile signed __int64 *v9; // rcx
  unsigned __int64 v10; // rcx
  unsigned __int64 v12; // rdx
  __int64 *v13; // rax
  __int64 v14; // rcx
  unsigned int *MmInternal; // rax
  __int64 v16; // rax
  int PoolPageTables; // ebx
  __int64 v18; // rdx
  __int64 v19; // rdx
  unsigned int v20; // eax
  __int64 v21; // r9

  v1 = *(_QWORD *)(a1 + 72);
  v3 = ((*(_QWORD *)a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  MiLockPoolCommitWs(a1);
  v4 = 0;
  while ( v3 <= *(_QWORD *)(a1 + 80) )
  {
    v12 = *(_QWORD *)(a1 + 88);
    if ( v12 )
    {
      MiUnlockPageTable(v1, v12);
      *(_QWORD *)(a1 + 88) = 0LL;
    }
    if ( *(_BYTE *)(a1 + 103) < 2u )
    {
      if ( (*(_DWORD *)(v1 + 184) & 0xFu) <= 5 )
      {
        v13 = (__int64 *)&unk_140E389C0;
        if ( (*(_DWORD *)(v1 + 184) & 0xF) != 1 )
        {
          v13 = (__int64 *)(v1 + 192);
        }
        v14 = *v13;
        MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal;
        v16 = MmInternal ? MmInternal[81] : 0LL;
        if ( (*(_DWORD *)((v16 << 6) + v14) & 0x40000000) != 0 )
        {
          goto LABEL_22;
        }
      }
      if ( KeShouldYieldProcessor() )
      {
LABEL_22:
        MiUnlockPoolCommitWs(a1);
        MiLockPoolCommitWs(a1);
      }
    }
    if ( (unsigned int)MiLockPoolCommitPageTable(a1, v3) )
    {
      MiLinkPoolCommitChain(a1, v3);
      v3 = (v3 & 0xFFFFFFFFFFFFF000uLL) + 4096;
    }
    else
    {
      MiUnlockPoolCommitWs(a1);
      PoolPageTables = MiCreatePoolPageTables(a1, v3);
      MiLockPoolCommitWs(a1);
      if ( !PoolPageTables )
      {
        *(_WORD *)(a1 + 100) |= 1u;
        break;
      }
    }
  }
  MiFillPoolCommitPageTable(a1);
  MiUnlockPoolCommitWs(a1);
  v5 = *(_WORD *)(a1 + 100);
  v6 = v5;
  if ( (v5 & 1) != 0 )
  {
    if ( (v5 & 2) == 0 )
    {
      v18 = (*(_QWORD *)a1 >> 9) & 0x7FFFFFFFF8LL;
      if ( v3 != v18 - 0x98000000000LL )
      {
        v19 = (__int64)(v3 - v18 + 0x98000000000LL) >> 3;
        v20 = (v5 >> 2) & 1;
        v21 = (v6 >> 2) & 1 | 2;
        if ( (v6 & 0x100) == 0 )
        {
          v21 = v20;
        }
        MiClearNonPagedPtes(*(_QWORD *)a1, v19, 0x4000LL, v21);
      }
    }
    v4 = -1073741670;
  }
  else
  {
    if ( (v5 & 0x104) == 0 && (BYTE4(PerfGlobalGroupMask) & 1) != 0 )
    {
      MiLogPerfMemoryRangeEvent(*(_QWORD *)a1, 0LL, 0xBuLL, *(_QWORD *)(a1 + 8));
    }
    v7 = *(_DWORD *)(a1 + 64);
    if ( v7 == 4 )
    {
      v9 = &qword_140E2CCC8;
    }
    else if ( v7 == 5 )
    {
      v9 = &qword_140E377D0;
    }
    else
    {
      v9 = (volatile signed __int64 *)&unk_140E2CCD0;
      if ( v7 != 14 )
      {
        v9 = 0LL;
      }
    }
    v8 = *(_QWORD *)(a1 + 48);
    v10 = _InterlockedExchangeAdd64(v9, v8) + v8;
    if ( v7 == 4 && (v10 >= *(_QWORD *)&MiState || *(_QWORD *)&MiState - v10 < 0x300) )
    {
      MiFreeExcessSegments(0LL);
    }
  }
  MiReturnExcessPoolCommit(a1);
  return v4;
}
