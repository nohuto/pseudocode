/*
 * XREFs of ?HamRcNodeFindChild@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@PEAXP6AJ11@Z@Z
 * Callers:
 *     ?HampAppFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_APPLICATION_INFO@@KPEAPEAU_HAM_APPLICATION@@@Z
 *     ?HampHostIdStoreEnumerateMatchingEntries@@YAXPEAU_HAM_HOSTID_STORE@@PEAKPEAT_RM_SID@@PEAU_RM_PSM_KEY@@P6AKPEAU_HAM_HOSTID_ENTRY@@PEAX@Z5@Z
 *     ?HampHostIdStoreFindIdForKey@@YAJPEAU_HAM_HOSTID_STORE@@PEAU_HAM_HOSTID_STORE_KEY@@PEA_K@Z
 *     ?HampHostIdStoreReferenceId@@YAPEAU_HAM_HOSTID_ENTRY@@PEAU_HAM_HOSTID_STORE@@PEAU_RM_PSM_KEY@@PEAT_RM_SID@@K_K@Z
 *     ?HamSrvHostIdStoreReferenceId@@YAPEAU_HAM_HOSTID_ENTRY@@PEAU_HAM_HOSTID_STORE@@PEBGPEAXK_K@Z
 *     ?HamSrvRetrieveDynamicIdForHostId@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAEKK_KPEAU_GUID@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct _HAM_RC_TREE_NODE *__fastcall HamRcNodeFindChild(
        _RTL_SRWLOCK *a1,
        void *a2,
        __int64 (__fastcall *a3)(void *, unsigned __int64))
{
  _RTL_SRWLOCK *v3; // r15
  unsigned __int64 Ptr; // rbx
  int v7; // r14d
  int v8; // eax
  unsigned __int64 v9; // rax

  v3 = a1 + 5;
  RtlAcquireSRWLockShared(a1 + 7);
  Ptr = (unsigned __int64)v3->Ptr;
  v7 = (__int64)v3[1].Ptr & 1;
  if ( ((__int64)v3[1].Ptr & 1) != 0 )
  {
    if ( !Ptr )
    {
      goto LABEL_8;
    }
    Ptr ^= (unsigned __int64)v3;
  }
  if ( !Ptr )
  {
    goto LABEL_8;
  }
  while ( 1 )
  {
    v8 = a3(a2, Ptr);
    if ( v8 >= 0 )
    {
      break;
    }
    v9 = *(_QWORD *)Ptr;
    if ( v7 && v9 )
    {
      Ptr ^= v9;
      goto LABEL_7;
    }
LABEL_6:
    Ptr = v9;
LABEL_7:
    if ( !Ptr )
    {
      goto LABEL_8;
    }
  }
  if ( v8 > 0 )
  {
    v9 = *(_QWORD *)(Ptr + 8);
    if ( v7 && v9 )
    {
      Ptr ^= v9;
      goto LABEL_7;
    }
    goto LABEL_6;
  }
  if ( !*(_QWORD *)(Ptr + 24) )
  {
LABEL_8:
    RtlReleaseSRWLockShared(v3 + 2);
    return 0LL;
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)(Ptr + 24)) <= 1 )
  {
    __fastfail(0xEu);
  }
  RtlReleaseSRWLockShared(v3 + 2);
  return (struct _HAM_RC_TREE_NODE *)Ptr;
}
