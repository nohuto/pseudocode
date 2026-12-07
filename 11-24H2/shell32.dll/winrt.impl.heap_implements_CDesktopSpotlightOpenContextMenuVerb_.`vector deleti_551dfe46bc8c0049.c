/*
 * XREFs of ??_E?$heap_implements@VCDesktopSpotlightOpenContextMenuVerb@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$heap_implements@VCDesktopSpotlightOpenContextMenuVerb@@@impl@winrt@@W7EAAPEAXI@Z
 * Callees:
 *     ??1CDesktopSpotlightOpenContextMenuVerb@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CDesktopSpotlightOpenContextMenuVerb *__fastcall winrt::impl::heap_implements<CDesktopSpotlightOpenContextMenuVerb>::`vector deleting destructor'(
        CDesktopSpotlightOpenContextMenuVerb *a1,
        char a2)
{
  CDesktopSpotlightOpenContextMenuVerb::~CDesktopSpotlightOpenContextMenuVerb(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x38);
  }
  return a1;
}
