/*
 * XREFs of ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEFBU_ITEMIDLIST@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@Z
 *     ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UITileQueryFilter@Tiles@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUITileQueryFilter@Tiles@Internal@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0TileViewQueryFilter@StateRepository@Internal@Windows@winrt@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64486041@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Arguments@?$consume_Windows_Internal_StateRepository_ITileView@UITileView@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?FindByUserAndGTChangeIdAndTileViewQueryFilter@TileView@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@_JAEBUTileViewQueryFilter@2345@@Z
 *     ?GestureSettings@?$consume_Windows_UI_Input_IGestureRecognizer@UIGestureRecognizer@Input@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW40Input@UI@Windows@3@@Z
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UTileView@StateRepository@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UTileView@StateRepository@Internal@45@@impl@winrt@@QEBA@I@Z
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z
 *     ?GetCurrent@User@StateRepository@Internal@Windows@winrt@@SA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z
 *     ?Size@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UTileView@StateRepository@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UTileView@StateRepository@Internal@45@@impl@winrt@@QEBA@XZ
 *     ?TileId@?$consume_Windows_Internal_StateRepository_ITileViewQueryFilter@UITileViewQueryFilter@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=18 #try_helpers=1
__int64 __fastcall TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments(
        wchar_t *Str,
        unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  void **v6; // rbx
  unsigned __int16 *v7; // rax
  unsigned __int16 **v8; // r9
  int AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier; // eax
  unsigned int v10; // ebx
  signed int v12; // eax
  __int64 *Current; // rax
  signed int v14; // r8d
  __int64 *v15; // rax
  const unsigned __int16 *v16; // rax
  UINT32 v17; // r8d
  HRESULT v18; // eax
  unsigned __int32 v19; // ebx
  __int64 v20; // rbx
  int ActivationFactory; // eax
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, _QWORD, __int64 *); // rdi
  int v24; // eax
  __int64 v25; // rbx
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, PVOID); // rdi
  PVOID Reserved1; // rdx
  __int64 v31; // rbx
  __int64 (__fastcall *v32)(__int64, __int64 *); // rdi
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rbx
  __int64 (__fastcall *v36)(__int64, PVOID); // rdi
  HSTRING_HEADER *v37; // rax
  __int64 v38; // rbx
  __int64 (__fastcall *v39)(__int64, _QWORD, __int64, struct IUnknown *); // rdi
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // r9
  IUnknownVtbl *lpVtbl; // rbx
  __int64 (__fastcall *v44)(IUnknownVtbl *, _QWORD, volatile signed __int32 **); // rdi
  int v45; // eax
  volatile signed __int32 *v46; // rbx
  __int64 (__fastcall *v47)(volatile signed __int32 *, GUID *, __int64 *); // rdi
  int v48; // eax
  __int64 v49; // rdx
  __int64 v50; // rbx
  __int64 (__fastcall *v51)(__int64, HSTRING *); // rdi
  LPVOID v52; // r15
  unsigned __int16 *v53; // rbx
  unsigned __int16 *v54; // r14
  const WCHAR *StringRawBuffer; // rax
  LPWSTR *v56; // rax
  LPWSTR *v57; // rdi
  int v58; // ecx
  int v59; // r15d
  __int64 *v60; // r14
  int v61; // r12d
  char *v62; // rax
  unsigned __int16 *v63; // rdx
  int v64; // r9d
  int v65; // r8d
  int v66; // eax
  const wchar_t *v67; // rcx
  unsigned __int64 v68; // rax
  wchar_t *v69; // rax
  __int64 v70; // rcx
  const wchar_t *v71; // rbx
  wchar_t *v72; // rax
  __int64 v73; // rdx
  char *v74; // r9
  int v75; // r8d
  int v76; // edx
  const WCHAR *v77; // [rsp+30h] [rbp-148h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-140h] BYREF
  __int64 v79; // [rsp+50h] [rbp-128h]
  unsigned __int16 **v80; // [rsp+58h] [rbp-120h]
  unsigned __int16 **v81; // [rsp+60h] [rbp-118h]
  PVOID v82[4]; // [rsp+68h] [rbp-110h] BYREF
  struct IUnknown v83; // [rsp+88h] [rbp-F0h] BYREF
  __int64 v84; // [rsp+90h] [rbp-E8h] BYREF
  __int64 v85; // [rsp+98h] [rbp-E0h] BYREF
  __int64 v86; // [rsp+A0h] [rbp-D8h] BYREF
  signed int v87; // [rsp+A8h] [rbp-D0h] BYREF
  __int64 v88; // [rsp+B0h] [rbp-C8h] BYREF
  volatile signed __int32 *v89; // [rsp+B8h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+C0h] [rbp-B8h] BYREF
  __int64 v91; // [rsp+C8h] [rbp-B0h] BYREF
  int pNumArgs; // [rsp+D0h] [rbp-A8h] BYREF
  unsigned __int16 *v93; // [rsp+D8h] [rbp-A0h] BYREF
  unsigned __int16 *v94; // [rsp+E0h] [rbp-98h] BYREF
  unsigned __int16 *v95; // [rsp+E8h] [rbp-90h] BYREF
  __int64 v96; // [rsp+F0h] [rbp-88h]
  __int64 v97; // [rsp+F8h] [rbp-80h]
  unsigned __int16 *v98; // [rsp+100h] [rbp-78h] BYREF
  __int64 v99; // [rsp+108h] [rbp-70h]
  __int64 v100; // [rsp+110h] [rbp-68h]
  LPVOID v101; // [rsp+118h] [rbp-60h] BYREF
  __int64 v102; // [rsp+120h] [rbp-58h]
  __int64 v103; // [rsp+128h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v81 = a4;
  v80 = a3;
  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  if ( !Str || !SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(Str, a2) )
  {
    return 2147943569LL;
  }
  v94 = 0LL;
  v93 = 0LL;
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v93);
  v7 = (unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v94);
  AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier = SecondaryTileIdentifierHelpers::GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier(
                                                                 Str,
                                                                 v7,
                                                                 (unsigned __int16 **)v6,
                                                                 v8);
  v10 = AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier;
  if ( AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      36LL,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier);
    goto LABEL_5;
  }
  string = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_64486041>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64486041>::GetImpl'::`2'::impl) )
  {
    winrt::Windows::Internal::StateRepository::TileViewQueryFilter::TileViewQueryFilter(&v83);
    v87 = 2;
    winrt::impl::consume_Windows_UI_Input_IGestureRecognizer<winrt::Windows::UI::Input::IGestureRecognizer>::GestureSettings(
      (__int64 *)&v83,
      (unsigned int *)&v87);
    winrt::param::hstring::hstring((winrt::param::hstring *)v82, v94);
    LODWORD(hstringHeader.Reserved.Reserved1) = 0;
    *(_OWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
    v12 = (*((__int64 (__fastcall **)(IUnknownVtbl *, PVOID))v83.lpVtbl->QueryInterface + 23))(v83.lpVtbl, v82[0]);
    winrt::check_hresult(&v87, v12, (unsigned int *)&hstringHeader);
    winrt::param::hstring::hstring((winrt::param::hstring *)v82, v93);
    winrt::impl::consume_Windows_Internal_StateRepository_ITileViewQueryFilter<winrt::Windows::Internal::StateRepository::ITileViewQueryFilter>::TileId(
      (__int64 *)&v83,
      (__int64 *)v82);
    Current = winrt::Windows::Internal::StateRepository::User::GetCurrent(&v89);
    winrt::Windows::Internal::StateRepository::TileView::FindByUserAndGTChangeIdAndTileViewQueryFilter(
      (const struct winrt::Windows::Internal::StateRepository::User *)&v91,
      Current,
      0LL,
      (__int64 *)&v83);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v89);
    if ( (unsigned int)winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::StateRepository::TileView>,winrt::Windows::Internal::StateRepository::TileView>::Size(&v91) != 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        50LL,
        (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
        (const char *)0x8007000DLL);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v91);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v83);
      WindowsDeleteString(string);
      string = 0LL;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v93);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v94);
      return 2147942413LL;
    }
    v15 = (__int64 *)winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::StateRepository::TileView>,winrt::Windows::Internal::StateRepository::TileView>::GetAt(
                       &v91,
                       (winrt *)&v88,
                       v14);
    winrt::impl::consume_Windows_Internal_StateRepository_ITileView<winrt::Windows::Internal::StateRepository::ITileView>::Arguments(
      v15,
      &v89);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v88);
    v16 = winrt::hstring::c_str((winrt::hstring *)&v89);
    v18 = Microsoft::WRL::Wrappers::HString::Set(&string, v16, v17);
    v19 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        53LL,
        (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
        (const char *)(unsigned int)v18);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v89);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v91);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v83);
      WindowsDeleteString(string);
      string = 0LL;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v93);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v94);
      return v19;
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v89);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v91);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v83);
    goto LABEL_50;
  }
  v85 = 0LL;
  v79 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileStore",
    0x21u,
    0x20u);
  v20 = v79;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v85);
  ActivationFactory = RoGetActivationFactory(v20, (__int64)&GUID_3a1f4546_cb54_4968_a3f8_fa93f2fe6b40, (__int64)&v85);
  v10 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      62LL,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)ActivationFactory);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v85);
    goto LABEL_84;
  }
  v86 = 0LL;
  v22 = v85;
  v23 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v85 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v86);
  v24 = v23(v22, 0LL, &v86);
  v10 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      65LL,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v24);
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v86);
    goto LABEL_14;
  }
  v84 = 0LL;
  v79 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileQueryFilter",
    0x27u,
    0x26u);
  v25 = v79;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v84);
  v26 = Windows::Foundation::ActivateInstance<Windows::Internal::Tiles::ITileQueryFilter>(v25, &v84);
  v10 = v26;
  if ( v26 < 0 )
  {
    v27 = 70LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v27,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v26);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v84);
    goto LABEL_17;
  }
  v28 = v84;
  v29 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v84 + 88LL);
  v77 = v94;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)v82, &v77)[1].Reserved.Reserved1;
  v26 = v29(v28, Reserved1);
  v10 = v26;
  if ( v26 < 0 )
  {
    v27 = 72LL;
    goto LABEL_20;
  }
  v88 = 0LL;
  v31 = v84;
  v32 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v84 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v88);
  v33 = v32(v31, &v88);
  v10 = v33;
  if ( v33 < 0 )
  {
    v34 = 75LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v34,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v33);
LABEL_27:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v88);
    goto LABEL_21;
  }
  v33 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v88 + 104LL))(v88, 1LL);
  v10 = v33;
  if ( v33 < 0 )
  {
    v34 = 77LL;
    goto LABEL_26;
  }
  v35 = v84;
  v36 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v84 + 104LL);
  v77 = v93;
  v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)v82, &v77);
  v33 = v36(v35, v37[1].Reserved.Reserved1);
  v10 = v33;
  if ( v33 < 0 )
  {
    v34 = 78LL;
    goto LABEL_26;
  }
  v83.lpVtbl = 0LL;
  v38 = v86;
  v39 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, struct IUnknown *))(*(_QWORD *)v86 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v83);
  v40 = v39(v38, 0LL, v84, &v83);
  v10 = v40;
  if ( v40 < 0 )
  {
    v41 = 81LL;
LABEL_34:
    v42 = (unsigned int)v40;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v41,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
      (const char *)v42);
LABEL_36:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v83);
    goto LABEL_27;
  }
  v87 = 0;
  v40 = (*((__int64 (__fastcall **)(IUnknownVtbl *, signed int *))v83.lpVtbl->QueryInterface + 7))(v83.lpVtbl, &v87);
  v10 = v40;
  if ( v40 < 0 )
  {
    v41 = 84LL;
    goto LABEL_34;
  }
  if ( v87 != 1 )
  {
    v10 = -2147024883;
    v42 = 2147942413LL;
    v41 = 85LL;
    goto LABEL_35;
  }
  v89 = 0LL;
  lpVtbl = v83.lpVtbl;
  v44 = (__int64 (__fastcall *)(IUnknownVtbl *, _QWORD, volatile signed __int32 **))*((_QWORD *)v83.lpVtbl->QueryInterface
                                                                                    + 6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v89);
  v45 = v44(lpVtbl, 0LL, &v89);
  v10 = v45;
  if ( v45 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      88LL,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v45);
LABEL_43:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v89);
    goto LABEL_36;
  }
  v91 = 0LL;
  v46 = v89;
  v47 = **(__int64 (__fastcall ***)(volatile signed __int32 *, GUID *, __int64 *))v89;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v91);
  v48 = v47(v46, &GUID_f10ff47a_c551_404d_9a7f_379d7d40b973, &v91);
  v10 = v48;
  if ( v48 < 0 )
  {
    v49 = 91LL;
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v49,
      (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v48);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v91);
    goto LABEL_43;
  }
  v50 = v91;
  v51 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v91 + 64LL);
  WindowsDeleteString(string);
  string = 0LL;
  v48 = v51(v50, &string);
  v10 = v48;
  if ( v48 < 0 )
  {
    v49 = 93LL;
    goto LABEL_46;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v91);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v89);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v83);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v88);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v84);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v86);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v85);
LABEL_50:
  v52 = 0LL;
  v101 = 0LL;
  v102 = 0LL;
  v103 = 0LL;
  v53 = 0LL;
  v95 = 0LL;
  v96 = 0LL;
  v97 = 0LL;
  v54 = 0LL;
  v98 = 0LL;
  v99 = 0LL;
  v100 = 0LL;
  pNumArgs = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v56 = CommandLineToArgvW(StringRawBuffer, &pNumArgs);
  v57 = v56;
  if ( !v56 )
  {
    goto LABEL_79;
  }
  v58 = pNumArgs;
  if ( pNumArgs <= 0 )
  {
    goto LABEL_79;
  }
  v59 = 1;
  v60 = (__int64 *)(v56 + 2);
  do
  {
    v61 = v59;
    v62 = (char *)*(v60 - 2);
    v63 = (unsigned __int16 *)v62;
    do
    {
      v64 = *(unsigned __int16 *)((char *)v63 + (char *)L"-url" - v62);
      v65 = *v63 - v64;
      if ( v65 )
      {
        break;
      }
      ++v63;
    }
    while ( v64 );
    if ( !v65 )
    {
      if ( v59 + 1 >= v58 )
      {
        goto LABEL_77;
      }
      v66 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &v101,
              *v60,
              0xFFFFFFFFFFFFFFFFuLL);
      v10 = v66;
      if ( v66 < 0 )
      {
        v73 = 117LL;
        goto LABEL_86;
      }
      v67 = (const wchar_t *)*v60;
      v68 = -1LL;
      do
      {
        ++v68;
      }
      while ( v67[v68] );
      if ( v68 > 1 )
      {
        v69 = wcsstr(v67, L"msSrc=");
        if ( v69 )
        {
          v70 = -1LL;
          do
          {
            ++v70;
          }
          while ( aMssrc[v70] );
          v71 = &v69[v70];
          v72 = wcsstr(v71, L"&");
          if ( v72 )
          {
            v66 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (LPVOID *)&v95,
                    (__int64)v71,
                    v72 - v71);
            v10 = v66;
            if ( v66 < 0 )
            {
              v73 = 133LL;
LABEL_86:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v73,
                (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
                (const char *)(unsigned int)v66);
              LocalFree(v57);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v98);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v95);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v101);
              goto LABEL_84;
            }
          }
          else
          {
            v66 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (LPVOID *)&v95,
                    (__int64)v71,
                    0xFFFFFFFFFFFFFFFFuLL);
            v10 = v66;
            if ( v66 < 0 )
            {
              v73 = 137LL;
              goto LABEL_86;
            }
          }
        }
      }
      goto LABEL_76;
    }
    v74 = (char *)((char *)L"-tbPinSource" - v62);
    do
    {
      v75 = *(unsigned __int16 *)&v74[(_QWORD)v62];
      v76 = *(unsigned __int16 *)v62 - v75;
      if ( v76 )
      {
        break;
      }
      v62 += 2;
    }
    while ( v75 );
    if ( !v76 && v59 < v58 )
    {
      v66 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)&v98,
              *(v60 - 1),
              0xFFFFFFFFFFFFFFFFuLL);
      v10 = v66;
      if ( v66 < 0 )
      {
        v73 = 149LL;
        goto LABEL_86;
      }
LABEL_76:
      v58 = pNumArgs;
    }
LABEL_77:
    ++v59;
    ++v60;
  }
  while ( v61 < v58 );
  v52 = v101;
  v53 = v95;
  v54 = v98;
  if ( v101 )
  {
    goto LABEL_88;
  }
LABEL_79:
  if ( v53 || v54 )
  {
LABEL_88:
    v101 = 0LL;
    v103 = 0LL;
    v102 = 0LL;
    *(_QWORD *)a2 = v52;
    v95 = 0LL;
    v97 = 0LL;
    v96 = 0LL;
    *v80 = v53;
    v98 = 0LL;
    v100 = 0LL;
    v99 = 0LL;
    *v81 = v54;
    if ( v57 )
    {
      LocalFree(v57);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v98);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v95);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v101);
    WindowsDeleteString(string);
    string = 0LL;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v93);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v94);
    return 0LL;
  }
  else
  {
    if ( v57 )
    {
      LocalFree(v57);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v98);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v95);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v101);
    v10 = -2147023727;
LABEL_84:
    WindowsDeleteString(string);
    string = 0LL;
LABEL_5:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v93);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v94);
    return v10;
  }
}
