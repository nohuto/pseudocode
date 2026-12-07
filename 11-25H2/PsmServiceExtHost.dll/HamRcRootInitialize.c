/*
 * XREFs of ?HamRcRootInitialize@@YAXP6AXPEAU_CEM_RC_OBJECT@@@ZPEAU_HAM_RC_TREE_ROOT@@@Z
 * Callers:
 *     ?HampManagerInitialize@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callees:
 *     CemRcTableInitialize
 *     memset_0
 */

void __fastcall HamRcRootInitialize(void (*a1)(struct _CEM_RC_OBJECT *), struct _HAM_RC_TREE_ROOT *a2)
{
  memset_0(a2, 0, 0x58uLL);
  CemRcTableInitialize((__int64)a1, (__int64)a2 + 40);
}
