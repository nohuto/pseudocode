/*
 * XREFs of ?TaskCondEval_IsTabletPC@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803DFAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_TABLETPC@@YAHXZ @ 0x1801E822C (-IsOS_OS_TABLETPC@@YAHXZ.c)
 */

__int64 __fastcall TaskCondEval_IsTabletPC(struct INamedPropertyStore *a1, int *a2)
{
  *a2 = IsOS_OS_TABLETPC();
  return 0LL;
}
