/*
 * XREFs of ?HamRcNodeFindOrInsertChild@@YAXPEAU_HAM_RC_TREE_NODE@@PEAXP6AJ11@Z0PEAPEAU1@@Z
 * Callers:
 *     ?HampSessionFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@KPEAPEAU_HAM_SESSION@@@Z
 *     ?HampUserFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAT_RM_SID@@KPEAPEAU_HAM_USER@@@Z
 * Callees:
 *     CemRcTableFindOrInsertEx
 */

void __fastcall HamRcNodeFindOrInsertChild(
        struct _HAM_RC_TREE_NODE *a1,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64, unsigned __int64),
        _RTL_BALANCED_NODE *a4,
        struct _HAM_RC_TREE_NODE **a5)
{
  int v5; // [rsp+20h] [rbp-18h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  CemRcTableFindOrInsertEx((PRTL_RB_TREE)((char *)a1 + 40), a2, a3, a4, v5, (_RTL_BALANCED_NODE **)&v6);
  *a5 = (struct _HAM_RC_TREE_NODE *)v6;
}
