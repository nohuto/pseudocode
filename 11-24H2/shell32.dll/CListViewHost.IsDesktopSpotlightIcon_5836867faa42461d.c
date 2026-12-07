/*
 * XREFs of ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUIItem@@@Z
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=1
char __fastcall CListViewHost::IsDesktopSpotlightIcon(CListViewHost *this, struct IItem *a2)
{
  char v2; // bl
  __int128 v4; // [rsp+30h] [rbp-48h] BYREF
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
    || (v4 = *(_OWORD *)pvar.hVal.QuadPart, !IsEqualGUID(&v4, &CLSID_DesktopSpotlight)) )
  {
    v2 = 0;
  }
  PropVariantClear(&pvar);
  return v2;
}
