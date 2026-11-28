/*
 * XREFs of ?RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ @ 0x1802DB220
 * Callers:
 *     ??$MakeAndInitialize@VCSearchSuggestionsProvider@@UISearchControlBroker@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISearchControlBroker@@@Z @ 0x1802DA710 (--$MakeAndInitialize@VCSearchSuggestionsProvider@@UISearchControlBroker@@$$V@Details@WRL@Microso.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800720F8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_N.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AB458 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Close@CSearchSuggestionsProvider@@UEAAJXZ @ 0x1802DAE10 (-Close@CSearchSuggestionsProvider@@UEAAJXZ.c)
 *     ?s_GetCallingAppIdAndPackageFamilyName@CSearchSuggestionsProvider@@CAJPEAPEAG0@Z @ 0x1802DB768 (-s_GetCallingAppIdAndPackageFamilyName@CSearchSuggestionsProvider@@CAJPEAPEAG0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::RuntimeClassInitialize(
        IUnknown *punkSite,
        __int64 a2,
        char a3,
        __int64 a4)
{
  HRESULT CallingAppIdAndPackageFamilyName; // ebx
  IUnknown **v6; // rdi

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Search\\Suggestions",
         (const WCHAR *)L"RPCTimeout",
         (unsigned int *)&punkSite[10].__vftable + 1) < 0 )
    HIDWORD(punkSite[10].__vftable) = 5000;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Search\\Suggestions",
         (const WCHAR *)L"TypeAheadFirstBatchTimeout",
         (unsigned int *)&punkSite[11]) < 0 )
    LODWORD(punkSite[11].__vftable) = 500;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&punkSite[15]);
  punkSite[16].__vftable = (IUnknown_vtbl *)-1LL;
  punkSite[17].__vftable = (IUnknown_vtbl *)-1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&punkSite[12]);
  punkSite[13].__vftable = (IUnknown_vtbl *)-1LL;
  punkSite[14].__vftable = (IUnknown_vtbl *)-1LL;
  CallingAppIdAndPackageFamilyName = CSearchSuggestionsProvider::s_GetCallingAppIdAndPackageFamilyName(
                                       (unsigned __int16 **)&punkSite[12],
                                       (unsigned __int16 **)&punkSite[15]);
  if ( CallingAppIdAndPackageFamilyName < 0
    || (v6 = (IUnknown **)&punkSite[9],
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punkSite[9]),
        CallingAppIdAndPackageFamilyName = CoCreateInstance(
                                             &CLSID_TypeAheadFramework,
                                             0LL,
                                             1u,
                                             &GUID_a476e2a7_68a1_499b_994b_dd7c47b82452,
                                             (LPVOID *)&punkSite[9].__vftable),
        CallingAppIdAndPackageFamilyName < 0)
    || (CallingAppIdAndPackageFamilyName = IUnknown_SetSite(*v6, punkSite), CallingAppIdAndPackageFamilyName < 0)
    || (CallingAppIdAndPackageFamilyName = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, IUnknown *))(*v6)->__vftable[3].Release)(
                                             *v6,
                                             (unsigned __int64)&punkSite[5] & -(__int64)(punkSite != 0LL),
                                             punkSite + 10),
        CallingAppIdAndPackageFamilyName < 0) )
  {
    CSearchSuggestionsProvider::Close((CSearchSuggestionsProvider *)&punkSite[6]);
  }
  return (unsigned int)CallingAppIdAndPackageFamilyName;
}
