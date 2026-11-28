/*
 * XREFs of ?GetTargetViewMode@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4ApplicationViewMode@ViewManagement@UI@5@PEA_N@Z @ 0x180032358
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180031610 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x180032490 (-GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropert.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800F7810 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BGA@AA @ 0x180149970 (--_9IPropertyValue@Foundation@Windows@@$BGA@AA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ViewModePreferencesHelpers::GetTargetViewMode(
        ViewModePreferencesHelpers *this,
        struct Windows::Foundation::Collections::IPropertySet *a2,
        enum Windows::UI::ViewManagement::ApplicationViewMode *a3,
        bool *a4)
{
  HRESULT v6; // eax
  int v7; // edx
  unsigned int v8; // r8d
  HSTRING v9; // rbx
  struct Windows::Foundation::IPropertyValue *v10; // rcx
  char v11; // al
  int v13; // eax
  struct Windows::Foundation::IPropertyValue *v14; // [rsp+20h] [rbp-40h] BYREF
  int v15; // [rsp+28h] [rbp-38h] BYREF
  ViewModePreferencesHelpers *v16; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *(_BYTE *)a3 = 0;
  *(_DWORD *)a2 = 0;
  v16 = this;
  if ( this )
    (*(void (__fastcall **)(ViewModePreferencesHelpers *, struct Windows::Foundation::Collections::IPropertySet *, enum Windows::UI::ViewManagement::ApplicationViewMode *, bool *))(*(_QWORD *)this + 8LL))(
      this,
      a2,
      a3,
      a4);
  string = 0LL;
  v6 = WindowsCreateStringReference(L"ViewModePreferences.ViewMode", 0x1Cu, &hstringHeader, &string);
  if ( v6 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6, v7, v8);
  }
  else
  {
    v9 = string;
    v15 = 0;
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    if ( Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&v16,
           v9,
           &v14) < 0 )
    {
      v10 = v14;
      if ( v14 )
      {
        v14 = 0LL;
        (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      goto LABEL_7;
    }
  }
  v13 =  Windows::Foundation::IPropertyValue::`vcall'{96,{flat}}(v14, &v15);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F,
      (__int64)"OneCore\\Internal\\Shell\\inc\\propertysethelpers.h",
      (const char *)(unsigned int)v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
LABEL_7:
    v11 = 0;
    goto LABEL_8;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  v11 = 1;
LABEL_8:
  if ( v11 )
  {
    *(_BYTE *)a3 = 1;
    *(_DWORD *)a2 = v15;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return 0LL;
}
