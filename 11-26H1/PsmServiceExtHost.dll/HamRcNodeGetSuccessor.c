/*
 * XREFs of ?HamRcNodeGetSuccessor@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@0@Z
 * Callers:
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HampHostIdStoreEnumerateMatchingEntries@@YAXPEAU_HAM_HOSTID_STORE@@PEAKPEAT_RM_SID@@PEAU_RM_PSM_KEY@@P6AKPEAU_HAM_HOSTID_ENTRY@@PEAX@Z5@Z
 *     ?HampHostIdStoreReferenceId@@YAPEAU_HAM_HOSTID_ENTRY@@PEAU_HAM_HOSTID_STORE@@PEAU_RM_PSM_KEY@@PEAT_RM_SID@@K_K@Z
 *     ?HampManagerCleanup@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampManagerLogCaptureState@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampPkgCommitAppsUsageInfo@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgComputeStateSummary@@YA?AT_HAM_EXTERNAL_STATE_SUMMARY@@PEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgGetNextApplication@@YAPEAU_HAM_APPLICATION@@PEAU_HAM_PACKAGE@@PEAU1@@Z
 *     ?HampPkgGetStateSnapshot@@YA?AT_HAM_STATE_SNAPSHOT@@PEAU_HAM_PACKAGE@@PEBG@Z
 *     ?HamRcNodeGetSuccessor@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@0@Z
 *     ?HamSrvHostIdStoreReferenceId@@YAPEAU_HAM_HOSTID_ENTRY@@PEAU_HAM_HOSTID_STORE@@PEBGPEAXK_K@Z
 *     ?HamSrvRetrieveDynamicIdForHostId@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAEKK_KPEAU_GUID@@@Z
 * Callees:
 *     ?HamRcNodeGetFirst@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@K@Z
 *     ?HamRcNodeGetSuccessor@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CemRcTableGetNext
 */

struct _HAM_RC_TREE_NODE *__fastcall HamRcNodeGetSuccessor(struct _HAM_RC_TREE_NODE *a1, struct _HAM_RC_TREE_NODE *a2)
{
  struct _HAM_RC_TREE_NODE *v2; // rbx
  struct _HAM_RC_TREE_NODE *result; // rax
  _RTL_SRWLOCK *v5; // rbx
  struct _HAM_RC_TREE_NODE *First; // rdi
  signed __int64 Ptr; // rax
  signed __int64 v8; // rtt
  unsigned __int64 v9; // rsi
  signed __int64 v10; // rax
  bool v11; // cc
  signed __int64 v12; // rax
  _RTL_SRWLOCK *Successor; // rax

  v2 = (struct _HAM_RC_TREE_NODE *)(*((_QWORD *)a2 + 4) & 0xFFFFFFFFFFFFFFFCuLL);
  if ( v2 == (struct _HAM_RC_TREE_NODE *)((char *)a1 + 40) )
  {
    result = (struct _HAM_RC_TREE_NODE *)CemRcTableGetNext(a2);
    if ( !result )
    {
      return 0LL;
    }
  }
  else
  {
    v5 = (_RTL_SRWLOCK *)((char *)v2 - 40);
    if ( _InterlockedIncrement64((volatile signed __int64 *)&v5[3]) <= 1 )
    {
      __fastfail(0xEu);
    }
    result = (struct _HAM_RC_TREE_NODE *)CemRcTableGetNext(a2);
    First = result;
    if ( result )
    {
      if ( v5 )
      {
LABEL_8:
        _m_prefetchw(&v5[3]);
        Ptr = (signed __int64)v5[3].Ptr;
        while ( Ptr - 1 > 0 )
        {
          v8 = Ptr;
          Ptr = _InterlockedCompareExchange64((volatile signed __int64 *)&v5[3], Ptr - 1, Ptr);
          if ( v8 == Ptr )
          {
            return First;
          }
        }
        if ( Ptr != 1 )
        {
          __fastfail(0xEu);
        }
        v9 = (unsigned __int64)v5[4].Ptr & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v5[2].Ptr == (PVOID)-1LL )
        {
          if ( _InterlockedDecrement64((volatile signed __int64 *)&v5[3]) <= -1 )
          {
            __fastfail(0xEu);
          }
          (*(void (__fastcall **)(_RTL_SRWLOCK *))(v9 + 24))(v5);
          return First;
        }
        else
        {
          RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v9 + 16));
          v10 = _InterlockedExchangeAdd64((volatile signed __int64 *)&v5[3], 0xFFFFFFFFFFFFFFFFuLL);
          v11 = v10 <= 1;
          v12 = v10 - 1;
          if ( v11 )
          {
            if ( v12 )
            {
              __fastfail(0xEu);
            }
            RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v9 + 16));
            (*(void (__fastcall **)(_RTL_SRWLOCK *))(v9 + 24))(v5);
            return First;
          }
          else
          {
            RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v9 + 16));
            return First;
          }
        }
      }
    }
    else
    {
      while ( 1 )
      {
        Successor = (_RTL_SRWLOCK *)HamRcNodeGetSuccessor(a1, (struct _HAM_RC_TREE_NODE *)v5);
        v5 = Successor;
        if ( !Successor )
        {
          return 0LL;
        }
        First = HamRcNodeGetFirst(Successor, 1);
        if ( First )
        {
          goto LABEL_8;
        }
      }
    }
  }
  return result;
}
