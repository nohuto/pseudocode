/*
 * XREFs of ?GetSizeHintHeight@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAM@Z
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$GetValue@M@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAM@Z1@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ViewModePreferencesHelpers::GetSizeHintHeight(
        ViewModePreferencesHelpers *this,
        struct Windows::Foundation::Collections::IPropertySet *a2,
        float *a3)
{
  HRESULT v4; // eax
  __int64 v5; // r8
  ViewModePreferencesHelpers *v7; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF
  HSTRING string; // [rsp+40h] [rbp-18h] BYREF

  *(_DWORD *)a2 = 0;
  v7 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v7);
  string = 0LL;
  v4 = WindowsCreateStringReference(L"ViewModePreferences.SizeHintHeight", 0x22u, &hstringHeader, &string);
  if ( v4 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
  }
  Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<float>(
    (Windows::Internal::ShellHelpers::PropertySetHelper *)&v7,
    string,
    v5,
    a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return 0LL;
}
