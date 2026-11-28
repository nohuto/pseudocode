/*
 * XREFs of ?AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z @ 0x180280390
 * Callers:
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180289420 (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     CreateSearchOnAnyFolder @ 0x18053FC54 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     __ @ 0x1800A9270 (__.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA_NXZ @ 0x1801FF5DC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall AdjustFolderType(struct _GUID *a1, const unsigned __int16 *a2, __int64 a3, struct _GUID *a4)
{
  const wchar_t *v5; // rdi
  __int64 v7; // r9
  bool v8; // al
  const wchar_t *v9; // rdx
  __int64 v10; // r9
  IUnknown *ppunk; // [rsp+20h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-38h] BYREF
  GUID v13; // [rsp+30h] [rbp-30h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h] BYREF

  v5 = L"SearchResults";
  *a4 = *a1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60945864>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_60945864>::GetImpl'::`2'::impl) )
  {
    v8 = _(a1, FOLDERTYPEID_Downloads);
    v9 = L"SearchResults_60945864";
    if ( !v8 )
      v9 = L"SearchResults";
    v5 = v9;
  }
  ppunk = 0LL;
  v13 = FOLDERTYPEID_Invalid;
  if ( (int)SHGetFolderTypeDescription(a1, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &ppunk, v7) >= 0 )
  {
    punk = 0LL;
    v14 = 0LL;
    while ( ((int (__fastcall *)(IUnknown *, __int128 *))ppunk->lpVtbl[1].QueryInterface)(ppunk, &v14) >= 0
         && (int)SHGetFolderTypeDescription(&v14, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &punk, v10) >= 0 )
    {
      IUnknown_Set(&ppunk, punk);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ((void (__fastcall *)(IUnknown *, const wchar_t *, GUID *))ppunk->lpVtbl[1].AddRef)(ppunk, v5, &v13);
    ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
  }
  if ( !_(&FOLDERTYPEID_Invalid, &v13) )
    *a4 = v13;
}
