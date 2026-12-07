/*
 * XREFs of ?IsRemote@CVirtualDesktop@@UEAAJPEAH@Z
 * Callers:
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CVirtualDesktop::IsRemote(CVirtualDesktop *this, int *a2)
{
  *a2 = *((_DWORD *)this + 32);
  return 0LL;
}
