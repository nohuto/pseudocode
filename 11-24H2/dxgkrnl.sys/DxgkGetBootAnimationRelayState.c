/*
 * XREFs of ?DxgkGetBootAnimationRelayState@@YA?AW4_CDD_BOOT_ANIMATION_RELAY_STATE@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 */

__int64 DxgkGetBootAnimationRelayState()
{
  return *((unsigned int *)DXGGLOBAL::GetGlobal() + 397);
}
