/*
 * XREFs of ?HampHostIdStoreEnumerateMatchingEntries@@YAXPEAU_HAM_HOSTID_STORE@@PEAKPEAT_RM_SID@@PEAU_RM_PSM_KEY@@P6AKPEAU_HAM_HOSTID_ENTRY@@PEAX@Z5@Z
 * Callers:
 *     ?HampHostIdStoreInvalidateForApplication@@YAXPEAU_HAM_HOSTID_STORE@@PEAU_HAM_APPLICATION@@@Z
 *     ?HampHostIdStoreInvalidateForPackage@@YAXPEAU_HAM_HOSTID_STORE@@PEAU_HAM_PACKAGE@@@Z
 *     ?HampHostIdStoreInvalidateForSession@@YAXPEAU_HAM_HOSTID_STORE@@PEAU_HAM_SESSION@@@Z
 *     ?HampManagerRundown@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampUserLogoff@@YAJPEAU_HAM_USER@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 * Callees:
 *     ?HamRcNodeFindChild@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@PEAXP6AJ11@Z@Z
 *     ?HamRcNodeGetFirst@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@K@Z
 *     ?HamRcNodeGetSuccessor@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CemRcObjectDereference
 */

void __fastcall HampHostIdStoreEnumerateMatchingEntries(
        _RTL_SRWLOCK *a1,
        unsigned int *a2,
        union _RM_SID *a3,
        struct _RM_PSM_KEY *a4,
        unsigned int (*a5)(struct _HAM_HOSTID_ENTRY *, void *),
        void *a6)
{
  _RTL_SRWLOCK *v6; // rdi
  _RTL_SRWLOCK *v7; // rsi
  _RTL_SRWLOCK *v9; // rbp
  struct _HAM_RC_TREE_NODE *v10; // r14
  struct _HAM_RC_TREE_NODE *v11; // rbx
  int v14; // edx
  struct _HAM_RC_TREE_NODE *Child; // rax
  struct _HAM_RC_TREE_NODE *v16; // rax
  struct _HAM_RC_TREE_NODE *v17; // rax
  struct _HAM_RC_TREE_NODE *i; // rax

  v6 = 0LL;
  v7 = a1 + 2;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v14 = 4;
  if ( a2 )
  {
    Child = HamRcNodeFindChild(
              a1 + 2,
              (void *)*a2,
              (__int64 (__fastcall *)(void *, unsigned __int64))HampHostIdStoreCompareSessionByKey);
    v9 = (_RTL_SRWLOCK *)Child;
    if ( !Child )
    {
      return;
    }
    v7 = (_RTL_SRWLOCK *)Child;
    v14 = 3;
  }
  if ( a3 )
  {
    v16 = HamRcNodeFindChild(v9, a3, (__int64 (__fastcall *)(void *, unsigned __int64))HampHostIdStoreCompareUserByKey);
    v6 = (_RTL_SRWLOCK *)v16;
    if ( !v16 )
    {
      goto LABEL_15;
    }
    v7 = (_RTL_SRWLOCK *)v16;
    v14 = 2;
  }
  if ( !a4 )
  {
LABEL_10:
    for ( i = HamRcNodeGetFirst(v7, v14); ; i = HamRcNodeGetSuccessor((struct _HAM_RC_TREE_NODE *)v7, v11) )
    {
      v11 = i;
      if ( !i || !((unsigned int (__fastcall *)(struct _HAM_RC_TREE_NODE *, void *))a5)(i, a6) )
      {
        break;
      }
    }
    if ( v10 )
    {
      CemRcObjectDereference(v10);
    }
    goto LABEL_15;
  }
  v17 = HamRcNodeFindChild(
          v6,
          a4,
          (__int64 (__fastcall *)(void *, unsigned __int64))HampHostIdStoreCompareApplicationByKey);
  v10 = v17;
  if ( v17 )
  {
    v7 = (_RTL_SRWLOCK *)v17;
    v14 = 1;
    goto LABEL_10;
  }
LABEL_15:
  if ( v9 )
  {
    CemRcObjectDereference(v9);
  }
  if ( v6 )
  {
    CemRcObjectDereference(v6);
  }
  if ( v11 )
  {
    CemRcObjectDereference(v11);
  }
}
