/*
 * XREFs of ?TaskCondEval_IsMobilePC@@YAJPEAUINamedPropertyStore@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLaptop@@YAHXZ
 */

__int64 __fastcall TaskCondEval_IsMobilePC(struct INamedPropertyStore *a1, int *a2)
{
  *a2 = IsLaptop();
  return 0LL;
}
