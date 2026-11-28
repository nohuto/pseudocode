/*
 * XREFs of ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUIItem@@@Z @ 0x1804751C8
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x18007EF74 (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z @ 0x18047516C (-IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CListViewHost::IsDesktopSpotlightIcon(CListViewHost *this, struct IItem *a2)
{
  char v2; // bl
  GUID rguid1; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+40h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-30h] BYREF

  v5 = 0;
  pvar.vt = 0;
  if ( (*(int (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         &PKEY_NamespaceCLSID,
         &pvar,
         &v5) < 0
    || (v2 = 1, v5 != 1)
    || pvar.vt != 72
    || (rguid1 = *(GUID *)pvar.hVal.QuadPart, !IsEqualGUID(&rguid1, &CLSID_DesktopSpotlight)) )
  {
    v2 = 0;
  }
  PropVariantClear(&pvar);
  return v2;
}
