/*
 * XREFs of _lambda_201f500c0b3e8aa9f89acabd232435e5_::operator()
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_201f500c0b3e8aa9f89acabd232435e5__&_::Run
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UISecondaryTile@StartScreen@UI@Windows@@@wil@@YA?AV?$com_ptr_t@UISecondaryTile@StartScreen@UI@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??$GetActivationFactory@UIPinnableSurfaceFactory@ApplicationModel@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIPinnableSurfaceFactory@ApplicationModel@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??$GetActivationFactory@UIUriRuntimeClassFactory@Foundation@Windows@@@wil@@YA?AV?$com_ptr_t@UIUriRuntimeClassFactory@Foundation@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??$query@UISecondaryTile2@StartScreen@UI@Windows@@@?$com_ptr_t@UISecondaryTile@StartScreen@UI@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UISecondaryTile2@StartScreen@UI@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??$query@UISecondaryTilePrivate@StartScreen@UI@Internal@Windows@@@?$com_ptr_t@UISecondaryTile@StartScreen@UI@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UISecondaryTilePrivate@StartScreen@UI@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?CopyFaviconToEdge@@YAJPEAUHSTRING__@@PEAPEAU1@@Z
 *     ?CreateLaunchArgumentsFromUrl@PinnedWebsiteManager@Actions@CreativeFramework@@YA?AVHString@Wrappers@WRL@Microsoft@@PEB_W@Z
 *     ?GetTileIdforNavigationUrl@EdgeTileUtils@@YAJPEB_WPEAPEA_W@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=18
void __fastcall lambda_201f500c0b3e8aa9f89acabd232435e5_::operator()(const WCHAR ***a1)
{
  wchar_t **v2; // r8
  int TileIdforNavigationUrl; // eax
  __int64 (__fastcall ***v4)(_QWORD, GUID *, _QWORD *); // rbx
  __int64 (__fastcall *v5)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *), PVOID); // rdi
  HSTRING_HEADER *v6; // rax
  int v7; // eax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, _QWORD *); // rbx
  __int64 (__fastcall *v9)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *), PVOID); // rdi
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  __int64 (__fastcall ***v12)(_QWORD, GUID *, _QWORD *); // rbx
  __int64 (__fastcall *v13)(_QWORD, _QWORD); // rdi
  WCHAR *LaunchArgumentsFromUrl; // rax
  int v15; // eax
  HSTRING_HEADER *v16; // rax
  void **v17; // r8
  int v18; // eax
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, PVOID); // rdi
  HSTRING_HEADER *v27; // rax
  int v28; // eax
  int v29; // eax
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // rbx
  __int64 (__fastcall *v33)(__int64, PVOID, _QWORD); // rsi
  __int64 (__fastcall ***v34)(_QWORD, GUID *, _QWORD *); // rdi
  HSTRING_HEADER *v35; // rax
  int v36; // eax
  __int64 (__fastcall ***v37)(_QWORD, GUID *, _QWORD *); // [rsp+28h] [rbp-29h] BYREF
  __int64 v38; // [rsp+30h] [rbp-21h] BYREF
  __int64 v39; // [rsp+38h] [rbp-19h] BYREF
  HSTRING v40; // [rsp+40h] [rbp-11h] BYREF
  __int64 v41; // [rsp+48h] [rbp-9h] BYREF
  wchar_t v42[4]; // [rsp+50h] [rbp-1h] BYREF
  __int64 v43; // [rsp+58h] [rbp+7h] BYREF
  HSTRING string; // [rsp+60h] [rbp+Fh] BYREF
  __int64 *v45; // [rsp+68h] [rbp+17h] BYREF
  __int64 *v46; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 *v47; // [rsp+78h] [rbp+27h] BYREF
  HSTRING_HEADER v48; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  *(_QWORD *)v42 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    (void **)v42,
    0LL);
  TileIdforNavigationUrl = EdgeTileUtils::GetTileIdforNavigationUrl(**a1, v42, v2);
  if ( TileIdforNavigationUrl < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      118LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\pinnedwebsitemanager.cpp",
      (const char *)(unsigned int)TileIdforNavigationUrl,
      (int)v37);
  }
  wil::ActivateInstance<Windows::UI::StartScreen::ISecondaryTile>(&v37);
  v4 = v37;
  v5 = (__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *), PVOID))(*v37)[6];
  string = *(HSTRING *)v42;
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v48, (const WCHAR **)&string);
  v7 = v5(v4, v6[1].Reserved.Reserved1);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      121LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\pinnedwebsitemanager.cpp",
      (const char *)(unsigned int)v7,
      (int)v37);
  }
  v8 = v37;
  v9 = (__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *), PVOID))(*v37)[12];
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v48, a1[1]);
  v11 = v9(v8, v10[1].Reserved.Reserved1);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      122LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\pinnedwebsitemanager.cpp",
      (const char *)(unsigned int)v11,
      (int)v37);
  }
  v12 = v37;
  v13 = (__int64 (__fastcall *)(_QWORD, _QWORD))(*v37)[8];
  LaunchArgumentsFromUrl = CreativeFramework::Actions::PinnedWebsiteManager::CreateLaunchArgumentsFromUrl(
                             (WCHAR *)&string,
                             **a1);
  v15 = v13(v12, *(_QWORD *)LaunchArgumentsFromUrl);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      123LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\pinnedwebsitemanager.cpp",
      (const char *)(unsigned int)v15,
      (int)v37);
  }
  WindowsDeleteString(string);
  v40 = 0LL;
  WindowsDeleteString(0LL);
  v40 = 0LL;
  v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v48, a1[2]);
  v18 = CopyFaviconToEdge((__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))v16[1].Reserved.Reserved1, &v40, v17);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      127LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\pinnedwebsitemanager.cpp",
      (const char *)(unsigned int)v18,
      (int)v37);
  }
  wil::GetActivationFactory<Windows::Foundation::IUriRuntimeClassFactory>((const WCHAR *)&v47);
  v39 = 0LL;
  v19 = *v47;
  v39 = 0LL;
  v20 = (*(__int64 (__fastcall **)(__int64 *, HSTRING, __int64 *))(v19 + 48))(v47, v40, &v39);
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      130LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\pinnedwebsitemanager.cpp",
      (const char *)(unsigned int)v20,
      (int)v37);
  }
  wil::com_ptr_t<Windows::UI::StartScreen::ISecondaryTile,wil::err_exception_policy>::query<Windows::UI::StartScreen::ISecondaryTile2>(
    &v37,
    &v46);
  v38 = 0LL;
  v21 = *v46;
  v38 = 0LL;
  v22 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v21 + 64))(v46, &v38);
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      134LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\pinnedwebsitemanager.cpp",
      (const char *)(unsigned int)v22,
      (int)v37);
  }
  v23 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v38 + 80LL))(v38, v39);
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      135LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\pinnedwebsitemanager.cpp",
      (const char *)(unsigned int)v23,
      (int)v37);
  }
  v24 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v38 + 48LL))(v38, v39);
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      136LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\pinnedwebsitemanager.cpp",
      (const char *)(unsigned int)v24,
      (int)v37);
  }
  wil::com_ptr_t<Windows::UI::StartScreen::ISecondaryTile,wil::err_exception_policy>::query<Windows::Internal::UI::StartScreen::ISecondaryTilePrivate>(
    &v37,
    &v43);
  v25 = v43;
  v26 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v43 + 48LL);
  v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v48, (const WCHAR **)off_1800DF568);
  v28 = v26(v25, v27[1].Reserved.Reserved1);
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      140LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\pinnedwebsitemanager.cpp",
      (const char *)(unsigned int)v28,
      (int)v37);
  }
  v29 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v43 + 104LL))(v43);
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      141LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\pinnedwebsitemanager.cpp",
      (const char *)(unsigned int)v29,
      (int)v37);
  }
  wil::GetActivationFactory<Windows::Internal::ApplicationModel::IPinnableSurfaceFactory>((const WCHAR *)&v45);
  v41 = 0LL;
  v30 = *v45;
  v41 = 0LL;
  v31 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v30 + 48))(v45, &v41);
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      146LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\pinnedwebsitemanager.cpp",
      (const char *)(unsigned int)v31,
      (int)v37);
  }
  v32 = v41;
  v33 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v41 + 64LL);
  v34 = v37;
  v35 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v48, (const WCHAR **)off_1800DF568);
  v36 = v33(v32, v35[1].Reserved.Reserved1, v34);
  if ( v36 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      147LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\pinnedwebsitemanager.cpp",
      (const char *)(unsigned int)v36,
      (int)v37);
  }
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v41);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v45);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v43);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v38);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v46);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v39);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v47);
  WindowsDeleteString(v40);
  v40 = 0LL;
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v37);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)v42);
}
