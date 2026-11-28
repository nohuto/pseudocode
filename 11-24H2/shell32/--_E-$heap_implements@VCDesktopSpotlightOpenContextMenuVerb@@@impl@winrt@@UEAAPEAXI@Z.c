/*
 * XREFs of ??_E?$heap_implements@VCDesktopSpotlightOpenContextMenuVerb@@@impl@winrt@@UEAAPEAXI@Z @ 0x1804E1400
 * Callers:
 *     ??_E?$heap_implements@VCDesktopSpotlightOpenContextMenuVerb@@@impl@winrt@@W7EAAPEAXI@Z @ 0x1804E13B0 (--_E-$heap_implements@VCDesktopSpotlightOpenContextMenuVerb@@@impl@winrt@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDesktopSpotlightOpenContextMenuVerb@@UEAA@XZ @ 0x1804E12B0 (--1CDesktopSpotlightOpenContextMenuVerb@@UEAA@XZ.c)
 */

CDesktopSpotlightOpenContextMenuVerb *__fastcall winrt::impl::heap_implements<CDesktopSpotlightOpenContextMenuVerb>::`vector deleting destructor'(
        CDesktopSpotlightOpenContextMenuVerb *a1,
        char a2)
{
  CDesktopSpotlightOpenContextMenuVerb::~CDesktopSpotlightOpenContextMenuVerb(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x38);
  return a1;
}
