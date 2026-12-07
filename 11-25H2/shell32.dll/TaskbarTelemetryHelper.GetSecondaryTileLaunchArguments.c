/*
 * XREFs of ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UITileQueryFilter@Tiles@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUITileQueryFilter@Tiles@Internal@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0TileViewQueryFilter@StateRepository@Internal@Windows@winrt@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64486041@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Arguments@?$consume_Windows_Internal_StateRepository_ITileView@UITileView@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?FindByUserAndGTChangeIdAndTileViewQueryFilter@TileView@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@_JAEBUTileViewQueryFilter@2345@@Z
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UTileView@StateRepository@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UTileView@StateRepository@Internal@45@@impl@winrt@@QEBA@I@Z
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z
 *     ?GetCurrent@User@StateRepository@Internal@Windows@winrt@@SA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=23 #try_helpers=1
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
  signed int v13; // eax
  signed int v14; // eax
  __int64 *Current; // rax
  const struct winrt::Windows::Internal::StateRepository::TileViewQueryFilter *v16; // r8
  signed int v17; // eax
  signed int v18; // r8d
  __int64 *v19; // rax
  const unsigned __int16 *v20; // rax
  UINT32 v21; // r8d
  HRESULT v22; // eax
  unsigned int v23; // ebx
  __int64 v24; // rbx
  int ActivationFactory; // eax
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, _QWORD, __int64 *); // rdi
  int v28; // eax
  __int64 v29; // rbx
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rbx
  __int64 (__fastcall *v33)(__int64, PVOID); // rdi
  PVOID Reserved1; // rdx
  __int64 v35; // rbx
  __int64 (__fastcall *v36)(__int64, __int64 *); // rdi
  int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rbx
  __int64 (__fastcall *v40)(__int64, PVOID); // rdi
  HSTRING_HEADER *v41; // rax
  __int64 v42; // rbx
  __int64 (__fastcall *v43)(__int64, _QWORD, __int64, struct IUnknown *); // rdi
  int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // r9
  struct IUnknownVtbl *lpVtbl; // rbx
  __int64 (__fastcall *v48)(struct IUnknownVtbl *, _QWORD, volatile signed __int32 **); // rdi
  int v49; // eax
  volatile signed __int32 *v50; // rbx
  __int64 (__fastcall *v51)(volatile signed __int32 *, GUID *, __int64 *); // rdi
  int v52; // eax
  __int64 v53; // rdx
  __int64 v54; // rbx
  __int64 (__fastcall *v55)(__int64, HSTRING *); // rdi
  void *v56; // r15
  unsigned __int16 *v57; // rbx
  unsigned __int16 *v58; // r14
  const WCHAR *StringRawBuffer; // rax
  LPWSTR *v60; // rax
  LPWSTR *v61; // rdi
  int v62; // ecx
  int v63; // r15d
  __int64 *v64; // r14
  int v65; // r12d
  char *v66; // rax
  unsigned __int16 *v67; // rdx
  int v68; // r9d
  int v69; // r8d
  int v70; // eax
  const wchar_t *v71; // rcx
  unsigned __int64 v72; // rax
  wchar_t *v73; // rax
  __int64 v74; // rcx
  const wchar_t *v75; // rbx
  wchar_t *v76; // rax
  int v77; // eax
  int v78; // eax
  char *v79; // r9
  int v80; // r8d
  int v81; // edx
  int v82; // eax
  unsigned __int16 *v83; // [rsp+30h] [rbp-148h] BYREF
  __int64 v84; // [rsp+38h] [rbp-140h]
  __int64 v85; // [rsp+40h] [rbp-138h]
  unsigned __int16 *v86; // [rsp+48h] [rbp-130h] BYREF
  __int64 v87; // [rsp+50h] [rbp-128h]
  __int64 v88; // [rsp+58h] [rbp-120h]
  void *v89; // [rsp+60h] [rbp-118h] BYREF
  __int64 v90; // [rsp+68h] [rbp-110h]
  __int64 v91; // [rsp+70h] [rbp-108h]
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-100h] BYREF
  __int64 v93; // [rsp+90h] [rbp-E8h]
  unsigned __int16 **v94; // [rsp+98h] [rbp-E0h]
  unsigned __int16 **v95; // [rsp+A0h] [rbp-D8h]
  PVOID v96[4]; // [rsp+A8h] [rbp-D0h] BYREF
  signed int v97; // [rsp+C8h] [rbp-B0h] BYREF
  __int64 v98; // [rsp+D0h] [rbp-A8h] BYREF
  struct IUnknown v99; // [rsp+D8h] [rbp-A0h] BYREF
  __int64 v100; // [rsp+E0h] [rbp-98h] BYREF
  __int64 v101; // [rsp+E8h] [rbp-90h] BYREF
  __int64 v102; // [rsp+F0h] [rbp-88h] BYREF
  volatile signed __int32 *v103; // [rsp+F8h] [rbp-80h] BYREF
  HSTRING string; // [rsp+100h] [rbp-78h] BYREF
  __int64 v105; // [rsp+108h] [rbp-70h] BYREF
  int pNumArgs; // [rsp+110h] [rbp-68h] BYREF
  unsigned __int16 *v107; // [rsp+118h] [rbp-60h] BYREF
  unsigned __int16 *v108; // [rsp+120h] [rbp-58h] BYREF
  const WCHAR *v109; // [rsp+128h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v95 = a4;
  v94 = a3;
  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  if ( !Str || !SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(Str, a2) )
  {
    return 2147943569LL;
  }
  v108 = 0LL;
  v107 = 0LL;
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v107);
  v7 = (unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v108);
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
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier);
    goto LABEL_5;
  }
  string = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_64486041>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64486041>::GetImpl'::`2'::impl) )
  {
    winrt::Windows::Internal::StateRepository::TileViewQueryFilter::TileViewQueryFilter(&v99);
    LODWORD(hstringHeader.Reserved.Reserved1) = 0;
    *(_OWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
    v12 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, __int64))v99.lpVtbl->QueryInterface + 7))(v99.lpVtbl, 2LL);
    winrt::check_hresult(&v97, v12, (unsigned int *)&hstringHeader);
    winrt::param::hstring::hstring((winrt::param::hstring *)v96, v108);
    LODWORD(hstringHeader.Reserved.Reserved1) = 0;
    *(_OWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
    v13 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, PVOID))v99.lpVtbl->QueryInterface + 23))(
            v99.lpVtbl,
            v96[0]);
    winrt::check_hresult(&v97, v13, (unsigned int *)&hstringHeader);
    winrt::param::hstring::hstring((winrt::param::hstring *)v96, v107);
    LODWORD(hstringHeader.Reserved.Reserved1) = 0;
    *(_OWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
    v14 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, PVOID))v99.lpVtbl->QueryInterface + 27))(
            v99.lpVtbl,
            v96[0]);
    winrt::check_hresult(&v97, v14, (unsigned int *)&hstringHeader);
    Current = winrt::Windows::Internal::StateRepository::User::GetCurrent(&v103);
    winrt::Windows::Internal::StateRepository::TileView::FindByUserAndGTChangeIdAndTileViewQueryFilter(
      (const struct winrt::Windows::Internal::StateRepository::User *)&v105,
      Current,
      v16,
      (__int64 *)&v99);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v103);
    v97 = 0;
    LODWORD(hstringHeader.Reserved.Reserved1) = 0;
    *(_OWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
    v17 = (*(__int64 (__fastcall **)(__int64, signed int *))(*(_QWORD *)v105 + 56LL))(v105, &v97);
    winrt::check_hresult((signed int *)&v98, v17, (unsigned int *)&hstringHeader);
    if ( v97 != 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        50LL,
        (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
        (const char *)0x8007000DLL);
      winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v105);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v99);
      WindowsDeleteString(string);
      string = 0LL;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v107);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v108);
      return 2147942413LL;
    }
    v19 = (__int64 *)winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::StateRepository::TileView>,winrt::Windows::Internal::StateRepository::TileView>::GetAt(
                       &v105,
                       (winrt *)&v102,
                       v18);
    winrt::impl::consume_Windows_Internal_StateRepository_ITileView<winrt::Windows::Internal::StateRepository::ITileView>::Arguments(
      v19,
      &v103);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v102);
    v20 = winrt::hstring::c_str((winrt::hstring *)&v103);
    v22 = Microsoft::WRL::Wrappers::HString::Set(&string, v20, v21);
    v23 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        53LL,
        (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
        (const char *)(unsigned int)v22);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v103);
      winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v105);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v99);
      WindowsDeleteString(string);
      string = 0LL;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v107);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v108);
      return v23;
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v103);
    winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v105);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v99);
    goto LABEL_50;
  }
  v100 = 0LL;
  v93 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileStore",
    0x21u,
    0x20u);
  v24 = v93;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v100);
  ActivationFactory = RoGetActivationFactory(v24, (__int64)&GUID_3a1f4546_cb54_4968_a3f8_fa93f2fe6b40, (__int64)&v100);
  v10 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      62LL,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)ActivationFactory);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v100);
    goto LABEL_84;
  }
  v101 = 0LL;
  v26 = v100;
  v27 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v100 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v101);
  v28 = v27(v26, 0LL, &v101);
  v10 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      65LL,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v28);
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v101);
    goto LABEL_14;
  }
  v98 = 0LL;
  v93 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileQueryFilter",
    0x27u,
    0x26u);
  v29 = v93;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v98);
  v30 = Windows::Foundation::ActivateInstance<Windows::Internal::Tiles::ITileQueryFilter>(v29, &v98);
  v10 = v30;
  if ( v30 < 0 )
  {
    v31 = 70LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v31,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v30);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v98);
    goto LABEL_17;
  }
  v32 = v98;
  v33 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v98 + 88LL);
  v109 = v108;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)v96, &v109)[1].Reserved.Reserved1;
  v30 = v33(v32, Reserved1);
  v10 = v30;
  if ( v30 < 0 )
  {
    v31 = 72LL;
    goto LABEL_20;
  }
  v102 = 0LL;
  v35 = v98;
  v36 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v98 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v102);
  v37 = v36(v35, &v102);
  v10 = v37;
  if ( v37 < 0 )
  {
    v38 = 75LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v38,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v37);
LABEL_27:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v102);
    goto LABEL_21;
  }
  v37 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v102 + 104LL))(v102, 1LL);
  v10 = v37;
  if ( v37 < 0 )
  {
    v38 = 77LL;
    goto LABEL_26;
  }
  v39 = v98;
  v40 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v98 + 104LL);
  v109 = v107;
  v41 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)v96, &v109);
  v37 = v40(v39, v41[1].Reserved.Reserved1);
  v10 = v37;
  if ( v37 < 0 )
  {
    v38 = 78LL;
    goto LABEL_26;
  }
  v99.lpVtbl = 0LL;
  v42 = v101;
  v43 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, struct IUnknown *))(*(_QWORD *)v101 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v99);
  v44 = v43(v42, 0LL, v98, &v99);
  v10 = v44;
  if ( v44 < 0 )
  {
    v45 = 81LL;
LABEL_34:
    v46 = (unsigned int)v44;
LABEL_35:
    wil::details::in1diag3::Return_Hr(retaddr, v45, (__int64)"shell\\inc\\TaskbarTelemetryHelper.h", (const char *)v46);
LABEL_36:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v99);
    goto LABEL_27;
  }
  v97 = 0;
  v44 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, signed int *))v99.lpVtbl->QueryInterface + 7))(
          v99.lpVtbl,
          &v97);
  v10 = v44;
  if ( v44 < 0 )
  {
    v45 = 84LL;
    goto LABEL_34;
  }
  if ( v97 != 1 )
  {
    v10 = -2147024883;
    v46 = 2147942413LL;
    v45 = 85LL;
    goto LABEL_35;
  }
  v103 = 0LL;
  lpVtbl = v99.lpVtbl;
  v48 = (__int64 (__fastcall *)(struct IUnknownVtbl *, _QWORD, volatile signed __int32 **))*((_QWORD *)v99.lpVtbl->QueryInterface
                                                                                           + 6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v103);
  v49 = v48(lpVtbl, 0LL, &v103);
  v10 = v49;
  if ( v49 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      88LL,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v49);
LABEL_43:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v103);
    goto LABEL_36;
  }
  v105 = 0LL;
  v50 = v103;
  v51 = **(__int64 (__fastcall ***)(volatile signed __int32 *, GUID *, __int64 *))v103;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v105);
  v52 = v51(v50, &GUID_f10ff47a_c551_404d_9a7f_379d7d40b973, &v105);
  v10 = v52;
  if ( v52 < 0 )
  {
    v53 = 91LL;
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v53,
      (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v52);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v105);
    goto LABEL_43;
  }
  v54 = v105;
  v55 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v105 + 64LL);
  WindowsDeleteString(string);
  string = 0LL;
  v52 = v55(v54, &string);
  v10 = v52;
  if ( v52 < 0 )
  {
    v53 = 93LL;
    goto LABEL_46;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v105);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v103);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v99);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v102);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v98);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v101);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v100);
LABEL_50:
  v56 = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  v57 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  v58 = 0LL;
  v86 = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  pNumArgs = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v60 = CommandLineToArgvW(StringRawBuffer, &pNumArgs);
  v61 = v60;
  v109 = (const WCHAR *)v60;
  if ( !v60 )
  {
    goto LABEL_79;
  }
  v62 = pNumArgs;
  if ( pNumArgs <= 0 )
  {
    goto LABEL_79;
  }
  v63 = 1;
  v64 = (__int64 *)(v60 + 2);
  do
  {
    v65 = v63;
    v66 = (char *)*(v64 - 2);
    v67 = (unsigned __int16 *)v66;
    do
    {
      v68 = *(unsigned __int16 *)((char *)v67 + (char *)L"-url" - v66);
      v69 = *v67 - v68;
      if ( v69 )
      {
        break;
      }
      ++v67;
    }
    while ( v68 );
    if ( !v69 )
    {
      if ( v63 + 1 >= v62 )
      {
        goto LABEL_77;
      }
      v70 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v89,
              *v64,
              0xFFFFFFFFFFFFFFFFuLL);
      v10 = v70;
      if ( v70 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          117LL,
          (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
          (const char *)(unsigned int)v70);
        LocalFree(v61);
        goto LABEL_86;
      }
      v71 = (const wchar_t *)*v64;
      v72 = -1LL;
      do
      {
        ++v72;
      }
      while ( v71[v72] );
      if ( v72 > 1 )
      {
        v73 = wcsstr(v71, L"msSrc=");
        if ( v73 )
        {
          v74 = -1LL;
          do
          {
            ++v74;
          }
          while ( aMssrc[v74] );
          v75 = &v73[v74];
          v76 = wcsstr(v75, asc_1806AED7C);
          if ( v76 )
          {
            v77 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&v83,
                    (__int64)v75,
                    v76 - v75);
            v10 = v77;
            if ( v77 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                133LL,
                (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
                (const char *)(unsigned int)v77);
              LocalFree(v61);
LABEL_86:
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v86);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v83);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v89);
              goto LABEL_84;
            }
          }
          else
          {
            v78 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&v83,
                    (__int64)v75,
                    0xFFFFFFFFFFFFFFFFuLL);
            v10 = v78;
            if ( v78 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                137LL,
                (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
                (const char *)(unsigned int)v78);
              LocalFree(v61);
              goto LABEL_86;
            }
          }
        }
      }
      goto LABEL_76;
    }
    v79 = (char *)((char *)L"-tbPinSource" - v66);
    do
    {
      v80 = *(unsigned __int16 *)&v79[(_QWORD)v66];
      v81 = *(unsigned __int16 *)v66 - v80;
      if ( v81 )
      {
        break;
      }
      v66 += 2;
    }
    while ( v80 );
    if ( !v81 && v63 < v62 )
    {
      v82 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v86,
              *(v64 - 1),
              0xFFFFFFFFFFFFFFFFuLL);
      v10 = v82;
      if ( v82 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          149LL,
          (__int64)"shell\\inc\\TaskbarTelemetryHelper.h",
          (const char *)(unsigned int)v82);
        LocalFree(v61);
        goto LABEL_86;
      }
LABEL_76:
      v62 = pNumArgs;
    }
LABEL_77:
    ++v63;
    ++v64;
  }
  while ( v65 < v62 );
  v56 = v89;
  v57 = v83;
  v58 = v86;
  if ( v89 )
  {
    goto LABEL_88;
  }
LABEL_79:
  if ( v57 || v58 )
  {
LABEL_88:
    v89 = 0LL;
    v91 = 0LL;
    v90 = 0LL;
    *(_QWORD *)a2 = v56;
    v83 = 0LL;
    v85 = 0LL;
    v84 = 0LL;
    *v94 = v57;
    v86 = 0LL;
    v88 = 0LL;
    v87 = 0LL;
    *v95 = v58;
    if ( v61 )
    {
      LocalFree(v61);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v86);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v83);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v89);
    WindowsDeleteString(string);
    string = 0LL;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v107);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v108);
    return 0LL;
  }
  else
  {
    if ( v61 )
    {
      LocalFree(v61);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v86);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v83);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v89);
    v10 = -2147023727;
LABEL_84:
    WindowsDeleteString(string);
    string = 0LL;
LABEL_5:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v107);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v108);
    return v10;
  }
}
