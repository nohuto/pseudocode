/*
 * XREFs of ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z @ 0x1804B6984
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x1804B7AB8 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@Z @ 0x1804B8F88 (-PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180096DB0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x1800E04C8 (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E1A40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E37FC (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180120DAC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18014C910 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18014ECC0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18022F994 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$ActivateInstance@UITileQueryFilter@Tiles@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUITileQueryFilter@Tiles@Internal@1@@Z @ 0x1804B299C (--$ActivateInstance@UITileQueryFilter@Tiles@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRIN.c)
 *     ??0TileViewQueryFilter@StateRepository@Internal@Windows@winrt@@QEAA@XZ @ 0x1804B32F0 (--0TileViewQueryFilter@StateRepository@Internal@Windows@winrt@@QEAA@XZ.c)
 *     ?Arguments@?$consume_Windows_Internal_StateRepository_ITileView@UITileView@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1804B48C8 (-Arguments@-$consume_Windows_Internal_StateRepository_ITileView@UITileView@StateRepository@Inter.c)
 *     ?FindByUserAndGTChangeIdAndTileViewQueryFilter@TileView@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@_JAEBUTileViewQueryFilter@2345@@Z @ 0x1804B5374 (-FindByUserAndGTChangeIdAndTileViewQueryFilter@TileView@StateRepository@Internal@Windows@winrt@@.c)
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UTileView@StateRepository@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UTileView@StateRepository@Internal@45@@impl@winrt@@QEBA@I@Z @ 0x1804B53FC (-GetAt@-$consume_Windows_Foundation_Collections_IVectorView@U-$IVectorView@UTileView@StateReposi.c)
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z @ 0x1804B5484 (-GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@Y.c)
 *     ?GetCurrent@User@StateRepository@Internal@Windows@winrt@@SA@XZ @ 0x1804B5BF4 (-GetCurrent@User@StateRepository@Internal@Windows@winrt@@SA@XZ.c)
 *     ?IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z @ 0x1804B843C (-IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64486041@@@details@wil@@QEAA_NXZ @ 0x1804BB6D0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_64486041@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  int v12; // eax
  int v13; // eax
  int v14; // eax
  _QWORD *Current; // rax
  const struct winrt::Windows::Internal::StateRepository::TileViewQueryFilter *v16; // r8
  int v17; // eax
  int v18; // r8d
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
  unsigned int v31; // r8d
  __int64 v32; // rdx
  __int64 v33; // rbx
  __int64 (__fastcall *v34)(__int64, PVOID); // rdi
  PVOID Reserved1; // rdx
  __int64 v36; // rbx
  __int64 (__fastcall *v37)(__int64, __int64 *); // rdi
  int v38; // eax
  __int64 v39; // rdx
  unsigned int v40; // r8d
  __int64 v41; // rbx
  __int64 (__fastcall *v42)(__int64, PVOID); // rdi
  HSTRING_HEADER *v43; // rax
  __int64 v44; // rbx
  __int64 (__fastcall *v45)(__int64, _QWORD, __int64, struct IUnknown *); // rdi
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // r9
  struct IUnknownVtbl *lpVtbl; // rbx
  __int64 (__fastcall *v50)(struct IUnknownVtbl *, _QWORD, _QWORD); // rdi
  int v51; // eax
  __int64 (__fastcall ***v52)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v53)(_QWORD, GUID *, __int64 *); // rdi
  int v54; // eax
  __int64 v55; // rdx
  __int64 v56; // rbx
  __int64 (__fastcall *v57)(__int64, HSTRING *); // rdi
  void *v58; // r15
  unsigned __int16 *v59; // rbx
  unsigned __int16 *v60; // r14
  const WCHAR *StringRawBuffer; // rax
  LPWSTR *v62; // rax
  LPWSTR *v63; // rdi
  int v64; // ecx
  int v65; // r15d
  __int64 *v66; // r14
  int v67; // r12d
  char *v68; // rax
  unsigned __int16 *v69; // rdx
  int v70; // r9d
  int v71; // r8d
  int v72; // eax
  const wchar_t *v73; // rcx
  unsigned __int64 v74; // rax
  wchar_t *v75; // rax
  __int64 v76; // rcx
  const wchar_t *v77; // rbx
  wchar_t *v78; // rax
  int v79; // eax
  int v80; // eax
  char *v81; // r9
  int v82; // r8d
  int v83; // edx
  int v84; // eax
  unsigned __int16 *v85; // [rsp+30h] [rbp-148h] BYREF
  __int64 v86; // [rsp+38h] [rbp-140h]
  __int64 v87; // [rsp+40h] [rbp-138h]
  unsigned __int16 *v88; // [rsp+48h] [rbp-130h] BYREF
  __int64 v89; // [rsp+50h] [rbp-128h]
  __int64 v90; // [rsp+58h] [rbp-120h]
  void *v91; // [rsp+60h] [rbp-118h] BYREF
  __int64 v92; // [rsp+68h] [rbp-110h]
  __int64 v93; // [rsp+70h] [rbp-108h]
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-100h] BYREF
  __int64 v95; // [rsp+90h] [rbp-E8h]
  unsigned __int16 **v96; // [rsp+98h] [rbp-E0h]
  unsigned __int16 **v97; // [rsp+A0h] [rbp-D8h]
  PVOID v98[4]; // [rsp+A8h] [rbp-D0h] BYREF
  int v99; // [rsp+C8h] [rbp-B0h] BYREF
  __int64 v100; // [rsp+D0h] [rbp-A8h] BYREF
  struct IUnknown v101; // [rsp+D8h] [rbp-A0h] BYREF
  __int64 v102; // [rsp+E0h] [rbp-98h] BYREF
  __int64 v103; // [rsp+E8h] [rbp-90h] BYREF
  __int64 v104; // [rsp+F0h] [rbp-88h] BYREF
  __int64 (__fastcall ***v105)(_QWORD, GUID *, __int64 *); // [rsp+F8h] [rbp-80h] BYREF
  HSTRING string; // [rsp+100h] [rbp-78h] BYREF
  __int64 v107; // [rsp+108h] [rbp-70h] BYREF
  int pNumArgs; // [rsp+110h] [rbp-68h] BYREF
  unsigned __int16 *v109; // [rsp+118h] [rbp-60h] BYREF
  unsigned __int16 *v110; // [rsp+120h] [rbp-58h] BYREF
  const WCHAR *v111; // [rsp+128h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v97 = a4;
  v96 = a3;
  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  if ( !Str || !SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(Str, a2) )
    return 2147943569LL;
  v110 = 0LL;
  v109 = 0LL;
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v109);
  v7 = (unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v110);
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
      (void *)0x24,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier);
    goto LABEL_5;
  }
  string = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_64486041>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64486041>::GetImpl'::`2'::impl) )
  {
    winrt::Windows::Internal::StateRepository::TileViewQueryFilter::TileViewQueryFilter(&v101);
    LODWORD(hstringHeader.Reserved.Reserved1) = 0;
    *(_OWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
    v12 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, __int64))v101.lpVtbl->QueryInterface + 7))(
            v101.lpVtbl,
            2LL);
    winrt::check_hresult(&v99, v12, (__int64)&hstringHeader);
    winrt::param::hstring::hstring((winrt::param::hstring *)v98, v110);
    LODWORD(hstringHeader.Reserved.Reserved1) = 0;
    *(_OWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
    v13 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, PVOID))v101.lpVtbl->QueryInterface + 23))(
            v101.lpVtbl,
            v98[0]);
    winrt::check_hresult(&v99, v13, (__int64)&hstringHeader);
    winrt::param::hstring::hstring((winrt::param::hstring *)v98, v109);
    LODWORD(hstringHeader.Reserved.Reserved1) = 0;
    *(_OWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
    v14 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, PVOID))v101.lpVtbl->QueryInterface + 27))(
            v101.lpVtbl,
            v98[0]);
    winrt::check_hresult(&v99, v14, (__int64)&hstringHeader);
    Current = winrt::Windows::Internal::StateRepository::User::GetCurrent(&v105);
    winrt::Windows::Internal::StateRepository::TileView::FindByUserAndGTChangeIdAndTileViewQueryFilter(
      (const struct winrt::Windows::Internal::StateRepository::User *)&v107,
      (__int64)Current,
      v16,
      (__int64)&v101);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v105);
    v99 = 0;
    LODWORD(hstringHeader.Reserved.Reserved1) = 0;
    *(_OWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
    v17 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v107 + 56LL))(v107, &v99);
    winrt::check_hresult((int *)&v100, v17, (__int64)&hstringHeader);
    if ( v99 != 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32,
        (int)"shell\\inc\\TaskbarTelemetryHelper.h",
        (const char *)0x8007000DLL);
      winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v107);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v101);
      WindowsDeleteString(string);
      string = 0LL;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v109);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v110);
      return 2147942413LL;
    }
    v19 = (__int64 *)winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::StateRepository::TileView>,winrt::Windows::Internal::StateRepository::TileView>::GetAt(
                       &v107,
                       (winrt *)&v104,
                       v18);
    winrt::impl::consume_Windows_Internal_StateRepository_ITileView<winrt::Windows::Internal::StateRepository::ITileView>::Arguments(
      v19,
      &v105);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v104);
    v20 = winrt::hstring::c_str((winrt::hstring *)&v105);
    v22 = Microsoft::WRL::Wrappers::HString::Set(&string, v20, v21);
    v23 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35,
        (int)"shell\\inc\\TaskbarTelemetryHelper.h",
        (const char *)(unsigned int)v22);
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v105);
      winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v107);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v101);
      WindowsDeleteString(string);
      string = 0LL;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v109);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v110);
      return v23;
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v105);
    winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v107);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v101);
    goto LABEL_50;
  }
  v102 = 0LL;
  v95 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileStore",
    0x21u,
    0x20u);
  v24 = v95;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v102);
  ActivationFactory = RoGetActivationFactory(v24, &GUID_3a1f4546_cb54_4968_a3f8_fa93f2fe6b40, &v102);
  v10 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)ActivationFactory);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v102);
    goto LABEL_84;
  }
  v103 = 0LL;
  v26 = v102;
  v27 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v102 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v103);
  v28 = v27(v26, 0LL, &v103);
  v10 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v28);
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v103);
    goto LABEL_14;
  }
  v100 = 0LL;
  v95 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileQueryFilter",
    0x27u,
    0x26u);
  v29 = v95;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v100);
  v30 = Windows::Foundation::ActivateInstance<Windows::Internal::Tiles::ITileQueryFilter>(v29, &v100);
  v10 = v30;
  if ( v30 < 0 )
  {
    v32 = 70LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v30);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v100);
    goto LABEL_17;
  }
  v33 = v100;
  v34 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v100 + 88LL);
  v111 = v110;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)v98, &v111, v31)[1].Reserved.Reserved1;
  v30 = v34(v33, Reserved1);
  v10 = v30;
  if ( v30 < 0 )
  {
    v32 = 72LL;
    goto LABEL_20;
  }
  v104 = 0LL;
  v36 = v100;
  v37 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v100 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v104);
  v38 = v37(v36, &v104);
  v10 = v38;
  if ( v38 < 0 )
  {
    v39 = 75LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v39,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v38);
LABEL_27:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v104);
    goto LABEL_21;
  }
  v38 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v104 + 104LL))(v104, 1LL);
  v10 = v38;
  if ( v38 < 0 )
  {
    v39 = 77LL;
    goto LABEL_26;
  }
  v41 = v100;
  v42 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v100 + 104LL);
  v111 = v109;
  v43 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)v98, &v111, v40);
  v38 = v42(v41, v43[1].Reserved.Reserved1);
  v10 = v38;
  if ( v38 < 0 )
  {
    v39 = 78LL;
    goto LABEL_26;
  }
  v101.lpVtbl = 0LL;
  v44 = v103;
  v45 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, struct IUnknown *))(*(_QWORD *)v103 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v101);
  v46 = v45(v44, 0LL, v100, &v101);
  v10 = v46;
  if ( v46 < 0 )
  {
    v47 = 81LL;
LABEL_34:
    v48 = (unsigned int)v46;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v47,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)v48);
LABEL_36:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v101);
    goto LABEL_27;
  }
  v99 = 0;
  v46 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, int *))v101.lpVtbl->QueryInterface + 7))(v101.lpVtbl, &v99);
  v10 = v46;
  if ( v46 < 0 )
  {
    v47 = 84LL;
    goto LABEL_34;
  }
  if ( v99 != 1 )
  {
    v10 = -2147024883;
    v48 = 2147942413LL;
    v47 = 85LL;
    goto LABEL_35;
  }
  v105 = 0LL;
  lpVtbl = v101.lpVtbl;
  v50 = (__int64 (__fastcall *)(struct IUnknownVtbl *, _QWORD, _QWORD))*((_QWORD *)v101.lpVtbl->QueryInterface + 6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v105);
  v51 = v50(lpVtbl, 0LL, &v105);
  v10 = v51;
  if ( v51 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x58,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v51);
LABEL_43:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v105);
    goto LABEL_36;
  }
  v107 = 0LL;
  v52 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v105;
  v53 = **v105;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v107);
  v54 = v53(v52, &GUID_f10ff47a_c551_404d_9a7f_379d7d40b973, &v107);
  v10 = v54;
  if ( v54 < 0 )
  {
    v55 = 91LL;
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v55,
      (int)"shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v54);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v107);
    goto LABEL_43;
  }
  v56 = v107;
  v57 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v107 + 64LL);
  WindowsDeleteString(string);
  string = 0LL;
  v54 = v57(v56, &string);
  v10 = v54;
  if ( v54 < 0 )
  {
    v55 = 93LL;
    goto LABEL_46;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v107);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v105);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v101);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v104);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v100);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v103);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v102);
LABEL_50:
  v58 = 0LL;
  v91 = 0LL;
  v92 = 0LL;
  v93 = 0LL;
  v59 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  v87 = 0LL;
  v60 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  pNumArgs = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v62 = CommandLineToArgvW(StringRawBuffer, &pNumArgs);
  v63 = v62;
  v111 = (const WCHAR *)v62;
  if ( !v62 )
    goto LABEL_79;
  v64 = pNumArgs;
  if ( pNumArgs <= 0 )
    goto LABEL_79;
  v65 = 1;
  v66 = (__int64 *)(v62 + 2);
  do
  {
    v67 = v65;
    v68 = (char *)*(v66 - 2);
    v69 = (unsigned __int16 *)v68;
    do
    {
      v70 = *(unsigned __int16 *)((char *)v69 + (char *)L"-url" - v68);
      v71 = *v69 - v70;
      if ( v71 )
        break;
      ++v69;
    }
    while ( v70 );
    if ( !v71 )
    {
      if ( v65 + 1 >= v64 )
        goto LABEL_77;
      v72 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &v91,
              *v66,
              0xFFFFFFFFFFFFFFFFuLL);
      v10 = v72;
      if ( v72 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x75,
          (int)"shell\\inc\\TaskbarTelemetryHelper.h",
          (const char *)(unsigned int)v72);
        LocalFree(v63);
        goto LABEL_86;
      }
      v73 = (const wchar_t *)*v66;
      v74 = -1LL;
      do
        ++v74;
      while ( v73[v74] );
      if ( v74 > 1 )
      {
        v75 = wcsstr(v73, L"msSrc=");
        if ( v75 )
        {
          v76 = -1LL;
          do
            ++v76;
          while ( aMssrc[v76] );
          v77 = &v75[v76];
          v78 = wcsstr(v77, asc_1806AED7C);
          if ( v78 )
          {
            v79 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (LPVOID *)&v85,
                    (__int64)v77,
                    v78 - v77);
            v10 = v79;
            if ( v79 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x85,
                (int)"shell\\inc\\TaskbarTelemetryHelper.h",
                (const char *)(unsigned int)v79);
              LocalFree(v63);
LABEL_86:
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v88);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v85);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v91);
              goto LABEL_84;
            }
          }
          else
          {
            v80 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (LPVOID *)&v85,
                    (__int64)v77,
                    0xFFFFFFFFFFFFFFFFuLL);
            v10 = v80;
            if ( v80 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x89,
                (int)"shell\\inc\\TaskbarTelemetryHelper.h",
                (const char *)(unsigned int)v80);
              LocalFree(v63);
              goto LABEL_86;
            }
          }
        }
      }
      goto LABEL_76;
    }
    v81 = (char *)((char *)L"-tbPinSource" - v68);
    do
    {
      v82 = *(unsigned __int16 *)&v81[(_QWORD)v68];
      v83 = *(unsigned __int16 *)v68 - v82;
      if ( v83 )
        break;
      v68 += 2;
    }
    while ( v82 );
    if ( !v83 && v65 < v64 )
    {
      v84 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)&v88,
              *(v66 - 1),
              0xFFFFFFFFFFFFFFFFuLL);
      v10 = v84;
      if ( v84 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x95,
          (int)"shell\\inc\\TaskbarTelemetryHelper.h",
          (const char *)(unsigned int)v84);
        LocalFree(v63);
        goto LABEL_86;
      }
LABEL_76:
      v64 = pNumArgs;
    }
LABEL_77:
    ++v65;
    ++v66;
  }
  while ( v67 < v64 );
  v58 = v91;
  v59 = v85;
  v60 = v88;
  if ( v91 )
    goto LABEL_88;
LABEL_79:
  if ( v59 || v60 )
  {
LABEL_88:
    v91 = 0LL;
    v93 = 0LL;
    v92 = 0LL;
    *(_QWORD *)a2 = v58;
    v85 = 0LL;
    v87 = 0LL;
    v86 = 0LL;
    *v96 = v59;
    v88 = 0LL;
    v90 = 0LL;
    v89 = 0LL;
    *v97 = v60;
    if ( v63 )
      LocalFree(v63);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v88);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v85);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v91);
    WindowsDeleteString(string);
    string = 0LL;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v109);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v110);
    return 0LL;
  }
  else
  {
    if ( v63 )
      LocalFree(v63);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v88);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v85);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v91);
    v10 = -2147023727;
LABEL_84:
    WindowsDeleteString(string);
    string = 0LL;
LABEL_5:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v109);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v110);
    return v10;
  }
}
