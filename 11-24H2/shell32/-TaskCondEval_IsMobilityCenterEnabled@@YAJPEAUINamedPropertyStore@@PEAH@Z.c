/*
 * XREFs of ?TaskCondEval_IsMobilityCenterEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803CD350
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMobilityCenterEnabledWithOverride@@YAHH@Z @ 0x18022E9DC (-IsMobilityCenterEnabledWithOverride@@YAHH@Z.c)
 */

__int64 __fastcall TaskCondEval_IsMobilityCenterEnabled(struct INamedPropertyStore *a1, int *a2)
{
  *a2 = IsMobilityCenterEnabledWithOverride();
  return 0LL;
}
