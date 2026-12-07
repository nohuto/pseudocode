/*
 * XREFs of ?IsMSAConnected@CProviderUtils@@SAJPEAH@Z
 * Callers:
 *     ?GetIsMSAConnected@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$As@UIWebAccountProvider2@Credentials@Security@Windows@@@?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWebAccountProvider2@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProviderUtils::IsMSAConnected(int *a1)
{
  int Lpcwstr; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, PVOID, _QWORD); // rdi
  HSTRING_HEADER *v6; // rax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-19h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-11h] BYREF
  HSTRING v10; // [rsp+38h] [rbp-9h] BYREF
  HSTRING v11; // [rsp+40h] [rbp-1h] BYREF
  __int64 v12; // [rsp+48h] [rbp+7h] BYREF
  __int64 v13; // [rsp+50h] [rbp+Fh] BYREF
  unsigned __int16 *v14; // [rsp+58h] [rbp+17h] BYREF
  unsigned __int16 *v15; // [rsp+60h] [rbp+1Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+27h] BYREF
  __int64 v17; // [rsp+80h] [rbp+3Fh]

  v9 = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  v8 = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  Lpcwstr = Windows::Internal::String::Initialize(&v10, L"consumers", 9u);
  v3 = Lpcwstr;
  if ( Lpcwstr < 0 )
  {
    goto LABEL_2;
  }
  *a1 = 0;
  v17 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
    0x46u,
    0x45u);
  Lpcwstr = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>>(
              v17,
              &v12);
  v3 = Lpcwstr;
  if ( Lpcwstr < 0 )
  {
    goto LABEL_2;
  }
  v4 = v12;
  v5 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v12 + 88LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &hstringHeader,
         (const WCHAR **)&CProviderUtils::c_pwszProviderString);
  Lpcwstr = v5(v4, v6[1].Reserved.Reserved1, &v8);
  v3 = Lpcwstr;
  if ( Lpcwstr < 0 )
  {
    goto LABEL_2;
  }
  Lpcwstr = BlockOnCompletionAndGetResults<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
              v8,
              (__int64 *)&v9);
  v3 = Lpcwstr;
  if ( Lpcwstr < 0 )
  {
    goto LABEL_2;
  }
  if ( !v9 )
  {
    v3 = 0;
    goto LABEL_14;
  }
  Lpcwstr = Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccountProvider>::As<Windows::Security::Credentials::IWebAccountProvider2>(
              &v9,
              &v13);
  v3 = Lpcwstr;
  if ( Lpcwstr < 0
    || (Lpcwstr = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 56LL))(v13, &v11),
        v3 = Lpcwstr,
        Lpcwstr < 0)
    || (Lpcwstr = Windows::Internal::String::GetLpcwstr(&v11, (const unsigned __int16 **)&v15), v3 = Lpcwstr,
                                                                                                Lpcwstr < 0)
    || (Lpcwstr = Windows::Internal::String::GetLpcwstr(&v10, (const unsigned __int16 **)&v14), v3 = Lpcwstr,
                                                                                                Lpcwstr < 0) )
  {
LABEL_2:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Lpcwstr);
  }
  else if ( !(unsigned int)_o__wcsicmp((__int64)v15, (__int64)v14) )
  {
    *a1 = 1;
  }
LABEL_14:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v10);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return v3;
}
