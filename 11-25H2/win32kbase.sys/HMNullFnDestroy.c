/*
 * XREFs of ?HMNullFnDestroy@@YAXPEAU_HEAD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     HMDestroyObject
 */

void __fastcall HMNullFnDestroy(struct _HEAD *a1, __int64 a2, __int64 a3)
{
  HMDestroyObject((int *)a1, a2, a3);
}
