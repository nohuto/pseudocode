/*
 * XREFs of ?HandleNotifyWindowName@CScreenClippingExperienceManager@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?OnEventQueued@CScreenClippingExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CScreenClippingExperienceManager::HandleNotifyWindowName(
        CScreenClippingExperienceManager *this,
        struct Windows::Foundation::Collections::IPropertySet *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // rcx
  int v6; // edi
  const struct _tlgProvider_t *v7; // rax
  HSTRING_HEADER *v9; // rax
  __int64 v10; // r8
  int v11; // eax
  unsigned int v12; // ebx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v15; // rdx
  __int64 (__fastcall ***v16)(__int64, int *, __int64); // rcx
  __int64 v17; // rdi
  const struct _tlgProvider_t *v18; // rax
  const WCHAR *StringRawBuffer; // rax
  HSTRING string; // [rsp+20h] [rbp-48h] BYREF
  __int64 v21; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v22; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = SingleViewExperienceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v4 > 5u )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v4,
      byte_180871AC0,
      0LL);
  }
  v6 = -2147024809;
  if ( a2 )
  {
    Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
      (Windows::Internal::ShellHelpers::PropertySetHelper *)&v21,
      a2);
    WindowsDeleteString(0LL);
    string = 0LL;
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const WCHAR **)&off_1807D80D0);
    v11 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v21,
            (HSTRING)v9[1].Reserved.Reserved1,
            v10,
            &string);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = (unsigned int)v11;
      v14 = 888LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\screenclippingexperiencemanager.cpp",
        (const char *)v13);
LABEL_20:
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      return v12;
    }
    if ( string && WindowsGetStringLen(string) )
    {
      v16 = (__int64 (__fastcall ***)(__int64, int *, __int64))*((_QWORD *)this + 10);
      if ( !v16 )
      {
        v12 = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          909LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\screenclippingexperiencemanager.cpp",
          (const char *)0x8000FFFFLL);
LABEL_14:
        v13 = v12;
        v14 = 893LL;
        goto LABEL_15;
      }
      v17 = ExperienceManagerUtils::WindowFromViewWrapper(v16, v15);
      v12 = v17 == 0 ? 0x80004005 : 0;
      if ( !v17 )
      {
        goto LABEL_14;
      }
      v18 = SingleViewExperienceLogging::Provider(-v17);
      if ( *(_DWORD *)v18 > 5u )
      {
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)v18,
          byte_180871B5C,
          0LL);
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      SetWindowTextW((HWND)v17, StringRawBuffer);
      v6 = 0;
    }
    v12 = v6;
    goto LABEL_20;
  }
  v7 = SingleViewExperienceLogging::Provider(v5);
  if ( *(_DWORD *)v7 > 5u )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v7,
      byte_180871A5B,
      0LL);
  }
  return 2147942487LL;
}
