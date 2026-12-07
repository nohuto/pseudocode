/*
 * XREFs of ?GetXmlnsDefinitions@?$produce@UXamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlMetadataProvider@Markup@Xaml@UI@Microsoft@8@@impl@winrt@@UEAAHPEAIPEAPEAUstruct_Microsoft_UI_Xaml_Markup_XmlnsDefinition@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1XmlnsDefinition@Markup@Xaml@UI@Windows@winrt@@QEAA@XZ
 *     ?GetXmlnsDefinitions@?$consume_Microsoft_UI_Xaml_Markup_IXamlMetadataProvider@UIXamlMetadataProvider@Markup@Xaml@UI@Microsoft@winrt@@@impl@winrt@@QEBA@XZ
 *     CoTaskMemFree_0
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK,winrt::Microsoft::UI::Xaml::Markup::IXamlMetadataProvider>::GetXmlnsDefinitions(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  int v10; // [rsp+30h] [rbp-18h]

  *a3 = 0LL;
  v6 = a1 + 16;
  if ( !a1 )
  {
    v6 = 48LL;
  }
  winrt::impl::consume_Microsoft_UI_Xaml_Markup_IXamlMetadataProvider<winrt::Microsoft::UI::Xaml::Markup::IXamlMetadataProvider>::GetXmlnsDefinitions(
    (__int64 **)v6,
    (__int64)&v9);
  v7 = v9;
  *a2 = v10;
  *a3 = v7;
  return 0LL;
}
