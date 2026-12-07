/*
 * XREFs of ?HamRcRootWaitForEmpty@@YAXPEAU_HAM_RC_TREE_ROOT@@@Z
 * Callers:
 *     ?HampManagerRundown@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callees:
 *     CemRcTableBeginRundown
 *     CemRcTableWaitForEmpty
 */

void __fastcall HamRcRootWaitForEmpty(_RTL_SRWLOCK *a1)
{
  _RTL_SRWLOCK *v1; // rbx

  v1 = a1 + 5;
  CemRcTableBeginRundown(a1 + 5);
  CemRcTableWaitForEmpty((__int64)v1);
}
