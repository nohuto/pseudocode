/*
 * XREFs of ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z
 *     ?OnViewHidden@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z
 *     ?SetTaskbarLocationInApp@CPenWorkspaceExperienceManager@@AEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPenWorkspaceExperienceManager::ReactivateApp(
        CPenWorkspaceExperienceManager *this,
        const unsigned __int16 *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r9
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // rdx
  HSTRING v11; // rbx
  HSTRING_HEADER *v12; // rax
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // r8
  struct Windows::Foundation::Collections::IPropertySet *v14; // rbx
  HSTRING_HEADER *v15; // rax
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  int v17[2]; // [rsp+38h] [rbp-48h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v18; // [rsp+40h] [rbp-40h] BYREF
  const WCHAR *v19; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v21; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v19 = a2;
  v4 = SingleViewExperienceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v4 > 5u )
  {
    *(_QWORD *)v17 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)v4,
      byte_180467875,
      0LL,
      v5,
      (const WCHAR **)v17);
  }
  if ( *((_DWORD *)this + 151) == 3 )
  {
    return 2147483660LL;
  }
  if ( !*a2 )
  {
    return 2147549183LL;
  }
  v18 = 0LL;
  v21 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v21,
         (__int64 *)&v18);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *(_QWORD *)v17 = v18;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v17);
    string = 0LL;
    v9 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&string, &v19);
    v8 = v9;
    if ( v9 >= 0 )
    {
      v11 = string;
      v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403DE8);
      v9 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
             (Windows::Internal::ShellHelpers::PropertySetHelper *)v17,
             (HSTRING)v12[1].Reserved.Reserved1,
             v13,
             (__int64)v11);
      v8 = v9;
      if ( v9 >= 0 )
      {
        v14 = v18;
        v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)off_180403DE0);
        v9 = CSingleViewShellExperience::Reactivate(
               (CPenWorkspaceExperienceManager *)((char *)this + 144),
               (HSTRING)v15[1].Reserved.Reserved1,
               v14,
               0LL);
        v8 = v9;
        if ( v9 >= 0 )
        {
          WindowsDeleteString(string);
          string = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
          v8 = 0;
          goto LABEL_17;
        }
        v10 = 1597LL;
      }
      else
      {
        v10 = 1596LL;
      }
    }
    else
    {
      v10 = 1595LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1591LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
  }
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return v8;
}
