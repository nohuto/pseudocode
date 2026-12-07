/*
 * XREFs of MiCapturePfnVm
 * Callers:
 *     MiProcessCrcList
 * Callees:
 *     MiCheckProcessCombineSequence
 *     MiCombineCandidate
 *     MiGetCombineDomain
 *     MiGetPageTablePfnBuddyRaw
 *     MiGetTopLevelPfn
 *     MiProcessSuitableForCombining
 *     MiSafeLockPage
 *     MiUnlockPage
 *     ObReferenceObjectSafeWithTag
 *     VmCheckPageCombine
 */

__int64 __fastcall MiCapturePfnVm(__int64 a1, ULONG_PTR a2, char a3, __int64 a4, __int64 a5)
{
  _QWORD *v5; // r14
  unsigned int v7; // r10d
  __int64 v9; // r11
  __int64 v10; // rdx
  int v11; // ebp
  char v12; // r13
  int v13; // r15d
  int v14; // ecx
  __int64 TopLevelPfn; // r12
  PEPROCESS PageTablePfnBuddyRaw; // r14
  __int64 v17; // rdx
  __int64 v18; // r8
  BOOL v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rbx
  int v23; // eax

  v5 = *(_QWORD **)a1;
  v7 = *(_DWORD *)(a1 + 136);
  v9 = *(_QWORD *)(a1 + 120);
  v10 = 0LL;
  *(_OWORD *)a5 = 0LL;
  *(_OWORD *)(a5 + 16) = 0LL;
  *(_DWORD *)(a5 + 16) = 24;
  while ( 1 )
  {
    if ( (unsigned int)v10 >= v7 )
    {
      v11 = 0;
      goto LABEL_6;
    }
    if ( a4 == *(_QWORD *)(v9 + 8 * v10) )
    {
      break;
    }
    v10 = (unsigned int)(v10 + 1);
  }
  v11 = 1;
  *(_QWORD *)(a5 + 24) = qword_140E2FF90;
LABEL_6:
  v12 = MiSafeLockPage(0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4));
  if ( v12 == 17 )
  {
    return 0LL;
  }
  v13 = MiCombineCandidate(v5, a3, (_QWORD *)a2);
  if ( !v13 )
  {
    MiUnlockPage(a2, v12);
    return 0LL;
  }
  v14 = (*(_DWORD *)(a2 + 16) >> 5) & 0x1F;
  *(_QWORD *)(a5 + 8) = *(_QWORD *)(a2 + 8) | 0x8000000000000000uLL;
  *(_DWORD *)(a5 + 16) = v14;
  if ( v13 == 1 )
  {
    TopLevelPfn = MiGetTopLevelPfn(a2);
    PageTablePfnBuddyRaw = MiGetPageTablePfnBuddyRaw(TopLevelPfn);
    v19 = MiProcessSuitableForCombining((__int64)PageTablePfnBuddyRaw, v17, v18);
    v21 = (v20 + 1024) & -(__int64)v19;
    if ( !v11
      && ((HIDWORD(PageTablePfnBuddyRaw[4].ThreadListHead.Flink) & 0x1000) != 0
       || !MiCheckProcessCombineSequence((__int64)PageTablePfnBuddyRaw, *(_DWORD *)(a1 + 288))) )
    {
      v21 = 0LL;
    }
    if ( ObReferenceObjectSafeWithTag(PageTablePfnBuddyRaw, 'bCmM') )
    {
      *(_QWORD *)a5 = PageTablePfnBuddyRaw;
    }
    else
    {
      v21 = 0LL;
    }
    if ( TopLevelPfn != a2 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(TopLevelPfn + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
  }
  else
  {
    v21 = (unsigned __int64)&unk_140E38140 & -(__int64)(v11 != 0);
  }
  MiUnlockPage(a2, v12);
  if ( v21 )
  {
    if ( !v11 )
    {
      *(_QWORD *)(a5 + 24) = MiGetCombineDomain(v13, v21);
    }
    if ( v13 == 1 )
    {
      if ( *(_QWORD *)(*(_QWORD *)a5 + 1648LL) )
      {
        LOBYTE(v23) = VmCheckPageCombine(*(_QWORD *)a5, v11);
        return -(__int64)(v23 != 0) & v21;
      }
    }
  }
  return v21;
}
