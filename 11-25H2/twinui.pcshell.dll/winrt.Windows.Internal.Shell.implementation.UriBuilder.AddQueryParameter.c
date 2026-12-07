/*
 * XREFs of ?AddQueryParameter@UriBuilder@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z
 * Callers:
 *     ?GetLaunchUri@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AUUri@Foundation@56@AEBURemoteDesktopProviderInfo@3456@W4Mode@CloudPCHelpers@@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudPCCommon_v3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::UriBuilder::AddQueryParameter(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  char *v6; // rax
  char *v7; // rax
  char *v8; // rax
  char *v9; // rax
  char *v10; // rax
  void *v11[4]; // [rsp+20h] [rbp-48h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCCommon_v3>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CloudPCCommon_v3>::GetImpl'::`2'::impl,
    1u,
    0);
  if ( *(_BYTE *)(a1 + 32) )
  {
    v6 = std::operator+<unsigned short>((char *)v11, (_QWORD *)a1, L"&");
    std::wstring::operator=(a1, (__int64)v6);
    std::wstring::_Tidy_deallocate(v11);
  }
  else
  {
    v7 = std::operator+<unsigned short>((char *)v11, (_QWORD *)a1, L"?");
    std::wstring::operator=(a1, (__int64)v7);
    std::wstring::_Tidy_deallocate(v11);
    *(_BYTE *)(a1 + 32) = 1;
  }
  v8 = std::operator+<unsigned short>((char *)v11, (_QWORD *)a1, a2);
  std::wstring::operator=(a1, (__int64)v8);
  std::wstring::_Tidy_deallocate(v11);
  v9 = std::operator+<unsigned short>((char *)v11, (_QWORD *)a1, L"=");
  std::wstring::operator=(a1, (__int64)v9);
  std::wstring::_Tidy_deallocate(v11);
  v10 = std::operator+<unsigned short>((char *)v11, (_QWORD *)a1, a3);
  std::wstring::operator=(a1, (__int64)v10);
  std::wstring::_Tidy_deallocate(v11);
}
