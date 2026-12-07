/*
 * XREFs of ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ViewSizePreferenceHelpers::GetSourceViewSizePreferenceFromPropertySet(
        ViewSizePreferenceHelpers *this,
        struct Windows::Foundation::Collections::IPropertySet *a2,
        enum APPLICATION_VIEW_SIZE_PREFERENCE *a3,
        HWND *a4)
{
  unsigned __int64 v6; // rbx
  unsigned int v7; // eax
  UINT32 v8; // edx
  HRESULT v9; // eax
  __int64 v10; // r8
  int v11; // ebx
  HSTRING_HEADER *v12; // rax
  __int64 v13; // r8
  int v14; // eax
  int v16; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v17; // [rsp+24h] [rbp-3Ch] BYREF
  ViewSizePreferenceHelpers *v18; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  HSTRING string; // [rsp+48h] [rbp-18h] BYREF

  *(_DWORD *)a2 = 0;
  *(_QWORD *)a3 = 0LL;
  v18 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
  v16 = 0;
  v17 = 0;
  string = 0LL;
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( aViewsizeprefer[v6] );
  if ( v6 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    JUMPOUT(0x180032139LL);
  }
  v7 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v6);
  v8 = v7 - 1;
  if ( (unsigned int)v6 < v7 )
  {
    v8 = v6;
  }
  v9 = WindowsCreateStringReference(L"ViewSizePreferences.SourceViewSizePreference", v8, &hstringHeader, &string);
  if ( v9 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
  }
  v11 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v18,
          string,
          v10,
          &v16);
  if ( v11 < 0 )
  {
    goto LABEL_11;
  }
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_180403810);
  v14 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v18,
          (HSTRING)v12[1].Reserved.Reserved1,
          v13,
          &v17);
  if ( v14 < 0 )
  {
    v11 = v14;
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    return (unsigned int)v11;
  }
  *(_DWORD *)a2 = v16;
  *(_QWORD *)a3 = v17;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return 0LL;
}
