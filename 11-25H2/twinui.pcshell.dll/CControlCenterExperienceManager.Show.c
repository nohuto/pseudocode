/*
 * XREFs of ?Show@CControlCenterExperienceManager@@UEAAJPEAUHSTRING__@@EEEE_K11@Z
 * Callers:
 *     ?HotKeyInvoked@CControlCenterExperienceManager@@UEAAJW4HotKeyKind@Experience@Shell@Internal@Windows@@@Z
 *     ?OnEventQueued@CControlCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$call@AEAV_lambda_89d5cc9e848954b376ddd65d03be1168_@@@?$factory_cache_entry@UHttpFormUrlEncodedContent@Http@Web@Windows@winrt@@UIHttpFormUrlEncodedContentFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_89d5cc9e848954b376ddd65d03be1168_@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$make_scoped_input_iterable@U?$IKeyValuePair@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@PEBU?$pair@$$CBUhstring@winrt@@U12@@std@@@impl@winrt@@YA?A_PPEBU?$pair@$$CBUhstring@winrt@@U12@@std@@0@Z
 *     ??$ShowControlCenterWithDeepLink@_NPEBGAEAEAEAEAEAEAEAEAEA_KAEA_KAEA_K@ControlCenterTelemetry@ControlCenterUITelemetry@@SAX$$QEA_N$$QEAPEBGAEAE222AEA_K33@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?BoostPriority@CSingleViewShellExperience@@QEAAXW4PriorityBoostReason@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Parse@?$consume_Windows_Data_Json_IJsonObjectStatics@UIJsonObjectStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z
 *     ?ToString@?$consume_Windows_Foundation_IStringable@UTileId@StartScreen@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=24
__int64 __fastcall CControlCenterExperienceManager::Show(
        CControlCenterExperienceManager *this,
        HSTRING a2,
        char a3,
        char a4,
        unsigned __int8 a5,
        unsigned __int8 a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        unsigned __int64 a9)
{
  HSTRING *v13; // r15
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v15; // r12
  unsigned __int64 v16; // r8
  const unsigned __int16 *v17; // rdx
  char v18; // al
  const unsigned __int16 *v19; // rsi
  const unsigned __int16 *v20; // rbx
  const unsigned __int16 *v21; // rdi
  __int64 *v22; // rcx
  __int64 v23; // r8
  PCWSTR v24; // rax
  int v25; // eax
  unsigned int v26; // ebx
  __int64 v27; // rcx
  void *v28; // rcx
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, HSTRING, __int64 *); // rdi
  void *v31; // rsi
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // rcx
  HRESULT StringReference; // eax
  int v36; // eax
  __int64 (__fastcall ***v37)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v38)(_QWORD, GUID *, __int64 *); // rdi
  int v39; // eax
  __int64 v40; // rbx
  __int64 (__fastcall *v41)(__int64, __int64, __int64 *); // rdi
  int v42; // eax
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 (__fastcall ***v45)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 (__fastcall ***v51)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  _BYTE v54[8]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v55[8]; // [rsp+68h] [rbp-98h] BYREF
  bool v56[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v57; // [rsp+78h] [rbp-88h] BYREF
  __int64 v58; // [rsp+80h] [rbp-80h] BYREF
  __int64 v59; // [rsp+88h] [rbp-78h] BYREF
  __int64 (__fastcall ***v60)(_QWORD, GUID *, __int64 *); // [rsp+90h] [rbp-70h] BYREF
  __int64 v61; // [rsp+98h] [rbp-68h] BYREF
  PCWSTR v62; // [rsp+A0h] [rbp-60h] BYREF
  __int64 (__fastcall ***v63)(_QWORD, void *, __int64 *); // [rsp+A8h] [rbp-58h] BYREF
  __int64 v64; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE *v65; // [rsp+B8h] [rbp-48h]
  char v66; // [rsp+C0h] [rbp-40h]
  LPVOID pv[3]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 *v68[2]; // [rsp+E0h] [rbp-20h] BYREF
  HSTRING string; // [rsp+F0h] [rbp-10h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+F8h] [rbp-8h] BYREF
  char v71[8]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v72[8]; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v73[8]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v74[8]; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v75[8]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v76[8]; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v77[10]; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v55[0] = a3;
  v54[0] = a4;
  v13 = (HSTRING *)((char *)this + 728);
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v15 = &pvData;
  if ( !StringRawBuffer )
  {
    LODWORD(v16) = 0;
    v17 = &pvData;
    goto LABEL_7;
  }
  v16 = -1LL;
  do
  {
    ++v16;
  }
  while ( StringRawBuffer[v16] );
  if ( v16 <= 0xFFFFFFFF )
  {
    v17 = StringRawBuffer;
LABEL_7:
    Microsoft::WRL::Wrappers::HString::Set(v13, v17, v16);
  }
  *((_BYTE *)this + 737) = a4 != 0;
  if ( *((_DWORD *)this + 32) == 2 || (v18 = 1, !a2) )
  {
    v18 = 0;
  }
  *((_BYTE *)this + 738) = v18;
  if ( a2 )
  {
    v62 = WindowsGetStringRawBuffer(*v13, 0LL);
    v56[0] = *((_DWORD *)this + 32) == 2;
    ControlCenterUITelemetry::ControlCenterTelemetry::ShowControlCenterWithDeepLink<bool,unsigned short const *,unsigned char &,unsigned char &,unsigned char &,unsigned char &,unsigned __int64 &,unsigned __int64 &,unsigned __int64 &>(
      v56,
      &v62,
      v55,
      v54,
      &a5,
      &a6,
      (__int64 *)&a7,
      (__int64 *)&a8,
      (__int64 *)&a9);
  }
  v19 = L"true";
  v20 = L"true";
  if ( !a3 )
  {
    v20 = L"false";
  }
  v21 = L"true";
  if ( !a5 )
  {
    v21 = L"false";
  }
  if ( !a6 )
  {
    v19 = L"false";
  }
  winrt::hstring::hstring((winrt::hstring *)v71, L"suppressAnimations");
  winrt::hstring::hstring((winrt::hstring *)v72, v20);
  winrt::hstring::hstring((winrt::hstring *)v73, L"showFooter");
  winrt::hstring::hstring((winrt::hstring *)v74, v21);
  winrt::hstring::hstring((winrt::hstring *)v75, L"allowPageNavigation");
  winrt::hstring::hstring((winrt::hstring *)v76, v19);
  winrt::impl::make_scoped_input_iterable<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::hstring>,std::pair<winrt::hstring const,winrt::hstring> const *>(
    (winrt *)&v64,
    (__int64)v71,
    (__int64)v77);
  v66 = 1;
  v68[0] = &v64;
  v68[1] = &qword_18095DE98;
  _InterlockedIncrement64(&qword_18095DE98);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Web::Http::HttpFormUrlEncodedContent,winrt::Windows::Web::Http::IHttpFormUrlEncodedContentFactory> )
  {
    winrt::impl::consume_Windows_Data_Json_IJsonObjectStatics<winrt::Windows::Data::Json::IJsonObjectStatics>::Parse(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Web::Http::HttpFormUrlEncodedContent,winrt::Windows::Web::Http::IHttpFormUrlEncodedContentFactory>,
      &v63,
      &v64);
    _InterlockedDecrement64(&qword_18095DE98);
  }
  else
  {
    _InterlockedDecrement64(&qword_18095DE98);
    winrt::impl::factory_cache_entry<winrt::Windows::Web::Http::HttpFormUrlEncodedContent,winrt::Windows::Web::Http::IHttpFormUrlEncodedContentFactory>::call<_lambda_89d5cc9e848954b376ddd65d03be1168_ &>(
      v22,
      &v63,
      v68);
  }
  winrt::impl::consume_Windows_Foundation_IStringable<winrt::WindowsUdk::UI::StartScreen::TileId>::ToString(
    &v63,
    &v62,
    v23);
  if ( v63 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v63);
  }
  if ( v65 )
  {
    *v65 = 1;
  }
  if ( !v66 )
  {
    v64 = 0LL;
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v64);
  `eh vector destructor iterator'(
    v71,
    16LL,
    3LL,
    (void (__fastcall *)(char *))winrt::Windows::UI::Xaml::Markup::XmlnsDefinition::~XmlnsDefinition);
  memset(pv, 0, sizeof(pv));
  if ( v62 )
  {
    v15 = (const WCHAR *)*((_QWORD *)v62 + 2);
  }
  v24 = WindowsGetStringRawBuffer(*v13, 0LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
    pv,
    L"%ws/%ws&%ws&%ws=%llu&%ws=%llu&%ws=%llu",
    L"ms-actioncenter:controlcenter",
    v24,
    v15,
    L"edgeGestureOffset",
    a7,
    L"inputAnimationSourceId",
    a8,
    L"inputAnimationProviderId",
    a9);
  v57 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Foundation.Uri", 0x16u, &hstringHeader, &string) < 0 )
  {
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  v25 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
          (__int64)string,
          &v57);
  v26 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      560LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v25);
    v27 = v57;
    if ( v57 )
    {
      v57 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    v28 = pv[0];
    if ( !pv[0] )
    {
      goto LABEL_64;
    }
    goto LABEL_63;
  }
  v58 = 0LL;
  v29 = v57;
  v30 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v57 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
  v31 = pv[0];
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)&string,
    (const unsigned __int16 *)pv[0]);
  v32 = v30(v29, string, &v58);
  v26 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      562LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v32);
    v33 = v58;
    if ( v58 )
    {
      v58 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    v34 = v57;
    if ( v57 )
    {
      v57 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
    }
    goto LABEL_61;
  }
  v60 = 0LL;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = 0LL;
  StringReference = WindowsCreateStringReference(
                      L"Windows.System.Launcher",
                      0x17u,
                      (HSTRING_HEADER *)&string,
                      (HSTRING *)&hstringHeader.Reserved.Reserved2[16]);
  if ( StringReference < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)StringReference);
    __debugbreak();
  }
  v36 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<IActivationFactory>>(
          *(__int64 *)&hstringHeader.Reserved.Reserved2[16],
          (__int64 *)&v60);
  v26 = v36;
  if ( v36 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      565LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v36);
LABEL_47:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pv);
    goto LABEL_64;
  }
  v59 = 0LL;
  v37 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v60;
  v38 = **v60;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
  v39 = v38(v37, &GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451, &v59);
  v26 = v39;
  if ( v39 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      567LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v39);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
    goto LABEL_47;
  }
  CSingleViewShellExperience::BoostPriority((__int64)this + 88, *((_DWORD *)this + 32) == 1);
  v61 = 0LL;
  v40 = v59;
  v41 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v59 + 64LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
  v42 = v41(v40, v58, &v61);
  v26 = v42;
  if ( v42 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      577LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v42);
    v43 = v61;
    if ( v61 )
    {
      v61 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    }
    v44 = v59;
    if ( v59 )
    {
      v59 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    }
    v45 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v60;
    if ( v60 )
    {
      v60 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v45)[2])(v45);
    }
    v46 = v58;
    if ( v58 )
    {
      v58 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
    }
    v47 = v57;
    if ( v57 )
    {
      v57 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
    }
LABEL_61:
    if ( v31 )
    {
      v28 = v31;
LABEL_63:
      CoTaskMemFree(v28);
    }
LABEL_64:
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v62);
    return v26;
  }
  v49 = v61;
  if ( v61 )
  {
    v61 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
  }
  v50 = v59;
  if ( v59 )
  {
    v59 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
  }
  v51 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v60;
  if ( v60 )
  {
    v60 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v51)[2])(v51);
  }
  v52 = v58;
  if ( v58 )
  {
    v58 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
  }
  v53 = v57;
  if ( v57 )
  {
    v57 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
  }
  if ( v31 )
  {
    CoTaskMemFree(v31);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v62);
  return 0LL;
}
