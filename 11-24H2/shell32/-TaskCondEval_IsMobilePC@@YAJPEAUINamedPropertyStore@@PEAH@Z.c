/*
 * XREFs of ?TaskCondEval_IsMobilePC@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803CD330
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLaptop@@YAHXZ @ 0x1803AA360 (-IsLaptop@@YAHXZ.c)
 */

__int64 __fastcall TaskCondEval_IsMobilePC(struct INamedPropertyStore *a1, int *a2)
{
  *a2 = IsLaptop();
  return 0LL;
}
