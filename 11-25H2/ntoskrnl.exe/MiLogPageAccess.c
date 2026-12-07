/*
 * XREFs of MiLogPageAccess
 * Callers:
 *     MI_WSLE_LOG_ACCESS
 *     MiClearPteAccessed
 *     MiCopyOnWrite
 *     MiEmptyPte
 *     MiEmptyWorkingSetHelper
 *     MiIssueHardFault
 *     MiResetAccessBitPteWorker
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiAllocateAccessLog
 *     MiLockWorkingSetCoreExclusive
 *     MiReferenceControlAreaFileWithTag
 *     MiStartingOffset
 *     MiUnlockWorkingSetCoreExclusive
 *     ObFastDereferenceObjectDeferDelete
 */

char __fastcall MiLogPageAccess(__int64 a1, unsigned __int64 a2)
{
  _QWORD *v2; // rdi
  unsigned __int64 v4; // rsi
  unsigned int v5; // r15d
  _QWORD *v6; // r14
  _QWORD *AccessLog; // rdi
  unsigned __int64 v8; // rcx
  __int64 *i; // rdx
  __int64 v11; // rbx
  unsigned __int64 v12; // r12
  unsigned __int64 v13; // r14
  __int64 v14; // rbx
  unsigned __int64 v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // r13
  ULONG_PTR v19; // rax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // [rsp+50h] [rbp+8h]

  v21 = 0x300000000LL;
  v2 = &unk_140E389E8;
  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 1 )
  {
    v2 = (_QWORD *)(a1 + 232);
  }
  v4 = a2 & 0xFFFFFFFFFFFFFFFEuLL;
  v5 = a2 & 1;
  if ( (a2 & 1) == 0 )
  {
    v4 = a2;
  }
  v6 = (_QWORD *)(48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(v4) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
  MiLockWorkingSetCoreExclusive(a1);
  AccessLog = (_QWORD *)*v2;
  if ( AccessLog && (unsigned __int64)(AccessLog[4] + 8LL) <= AccessLog[5]
    || (AccessLog = MiAllocateAccessLog(a1)) != 0LL )
  {
    if ( (__int64)v6[5] >= 0 || (v11 = v6[2], (v11 & 0x400) == 0) )
    {
      v8 = (v4 << 16) | ((unsigned __int64)v5 << 9);
LABEL_15:
      *(_QWORD *)AccessLog[4] = v8;
      AccessLog[4] += 8LL;
      return MiUnlockWorkingSetCoreExclusive(a1);
    }
    if ( qword_140E2DE00 )
    {
      if ( (v11 & 0x10) != 0 )
      {
        v11 &= ~0x10uLL;
      }
      else
      {
        v11 &= ~qword_140E2DE00;
      }
    }
    v12 = AccessLog[6];
    v13 = v6[1] | 0x8000000000000000uLL;
    v14 = v11 >> 16;
    v15 = v13 << 16;
    if ( AccessLog[7] > 1uLL )
    {
      v16 = v14;
      goto LABEL_23;
    }
    v18 = *(_QWORD *)v14;
    if ( (*(_DWORD *)(v14 + 32) & 0x20000) == 0 || (*(_DWORD *)(v18 + 56) & 0x8000000) == 0 )
    {
      v19 = MiReferenceControlAreaFileWithTag(*(_QWORD *)v14, 0x63536D4Du, 1);
      v16 = *(_QWORD *)(v19 + 24);
      ObFastDereferenceObjectDeferDelete((signed __int64 *)(v18 + 64), v19, 1666411853LL);
      v20 = MiStartingOffset(v14, v13, 0xFFFFFFFF) << *((_DWORD *)&v21 + ((*(_DWORD *)(v18 + 56) >> 5) & 1));
      v21 = __PAIR64__(HIDWORD(v20), v20 & 0xFFFFFBFF | (32 * (*(_DWORD *)(v18 + 56) & 0x20)));
      v12 -= 8LL;
      v15 = v21;
LABEL_23:
      v17 = AccessLog[5];
      for ( i = (__int64 *)(v17 + 8); (unsigned __int64)i <= v12; ++i )
      {
        if ( *i == v16 )
        {
          goto LABEL_14;
        }
      }
      i = (__int64 *)AccessLog[5];
      AccessLog[5] = v17 - 8;
      *i = v16;
LABEL_14:
      v8 = v15 & 0xFFFFFFFFFFFFFC00uLL | ((unsigned __int64)v5 << 9) | ((__int64)(AccessLog[6] - (_QWORD)i) >> 3) & 0x1FF;
      goto LABEL_15;
    }
  }
  return MiUnlockWorkingSetCoreExclusive(a1);
}
