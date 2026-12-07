/*
 * XREFs of ?AddRule@DiagTrackRuleSetHandler@RuleSetHandlers@CreativeFramework@@UEAAXAEBV?$shared_ptr@VCreativeRule@RuleSetHandlers@CreativeFramework@@@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@_W@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$CallAndWaitForCompletion@UIStorageFile@Storage@Windows@@PEAUIStorageFolder@23@PEAUHSTRING__@@W4NameCollisionOption@23@PEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@3@$$ZPEAU423@PEAU5@W4623@@wil@@YA?A_PPEAUIStorageFile@Storage@Windows@@P8123@EAAJPEAUIStorageFolder@23@PEAUHSTRING__@@W4NameCollisionOption@23@PEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@3@@Z$$QEAPEAU423@$$QEAPEAU5@$$QEAW4623@@Z
 *     ??$CallAndWaitForCompletion@UIStorageFileStatics@Storage@Windows@@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@3@$$ZPEAU4@@wil@@YA?A_PPEAUIStorageFileStatics@Storage@Windows@@P8123@EAAJPEAUHSTRING__@@PEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@3@@Z$$QEAPEAU4@@Z
 *     ??$CallAndWaitForCompletion@UIStorageFolderStatics@Storage@Windows@@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@3@$$ZPEAU4@@wil@@YA?A_PPEAUIStorageFolderStatics@Storage@Windows@@P8123@EAAJPEAUHSTRING__@@PEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@3@@Z$$QEAPEAU4@@Z
 *     ??$GetActivationFactory@UIStorageFileStatics@Storage@Windows@@@wil@@YA?AV?$com_ptr_t@UIStorageFileStatics@Storage@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??$GetActivationFactory@UIStorageFolderStatics@Storage@Windows@@@wil@@YA?AV?$com_ptr_t@UIStorageFolderStatics@Storage@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??0?$ActivityBase@VContentDeliveryManagerLogging@Background@ContentDeliveryManager@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1DiagTrackRuleSetHandlerAddRule@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@QEAA@XZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?GetDiagTrackFolder@DiagTrackRuleSetHandler@RuleSetHandlers@CreativeFramework@@AEAAJPEA_W_K@Z
 *     ?GetFileNameForRule@DiagTrackRuleSetHandler@RuleSetHandlers@CreativeFramework@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVCreativeRule@23@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?StartActivity@DiagTrackRuleSetHandlerAddRule@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@QEAAXPEB_WIPEBD@Z
 *     ?Stop@DiagTrackRuleSetHandlerAddRule@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@QEAAXPEBD@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=17
void __fastcall CreativeFramework::RuleSetHandlers::DiagTrackRuleSetHandler::AddRule(__int64 a1, void ***a2)
{
  __int64 v4; // rdi
  const wchar_t *v5; // rbx
  __int64 v6; // rcx
  CreativeFramework::RuleSetHandlers::DiagTrackRuleSetHandler *v7; // rcx
  __int64 v8; // r8
  int DiagTrackFolder; // eax
  __int64 *v10; // rax
  __int64 v11; // r8
  const WCHAR *v12; // rax
  __int64 *v13; // rax
  __int64 v14; // r8
  const WCHAR *v15; // rax
  __int64 v16; // r8
  __int64 v17; // rcx
  int v18; // [rsp+20h] [rbp-E0h]
  const WCHAR *v19; // [rsp+30h] [rbp-D0h] BYREF
  PVOID Reserved1; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t *v25[3]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v26; // [rsp+78h] [rbp-88h]
  const void *v27[4]; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER v28; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v29; // [rsp+B8h] [rbp-48h]
  HSTRING_HEADER hstringHeader; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v31; // [rsp+D8h] [rbp-28h]
  volatile signed __int32 *v32[42]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR sourceString[264]; // [rsp+230h] [rbp+130h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+468h] [rbp+368h]

  v4 = *(_QWORD *)(a1 + 8);
  std::wstring::wstring((__int64)v25, *a2);
  v5 = (const wchar_t *)v25;
  if ( v26 >= 8 )
  {
    v5 = v25[0];
  }
  wil::ActivityBase<ContentDeliveryManager::Background::ContentDeliveryManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ContentDeliveryManager::Background::ContentDeliveryManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v32,
    (__int64)"DiagTrackRuleSetHandlerAddRule");
  v32[0] = (volatile signed __int32 *)&ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::DiagTrackRuleSetHandlerAddRule::`vftable';
  ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::DiagTrackRuleSetHandlerAddRule::StartActivity(
    (ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::DiagTrackRuleSetHandlerAddRule *)v32,
    v5,
    0,
    (const wchar_t *)(v4 + 8));
  std::wstring::_Tidy((const void **)v25, 1, 0LL);
  CreativeFramework::RuleSetHandlers::DiagTrackRuleSetHandler::GetFileNameForRule(v6, v27, *a2);
  DiagTrackFolder = CreativeFramework::RuleSetHandlers::DiagTrackRuleSetHandler::GetDiagTrackFolder(
                      v7,
                      sourceString,
                      v8);
  if ( DiagTrackFolder < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      36LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\diagtrackrulesethandler.cpp",
      (const char *)(unsigned int)DiagTrackFolder,
      v18);
  }
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, sourceString)[1].Reserved.Reserved1;
  v10 = (__int64 *)wil::GetActivationFactory<Windows::Storage::IStorageFolderStatics>((const WCHAR *)&v19);
  ___CallAndWaitForCompletion_UIStorageFolderStatics_Storage_Windows__PEAUHSTRING____PEAPEAU__IAsyncOperation_PEAVStorageFolder_Storage_Windows___Foundation_3___ZPEAU4__wil__YA_A_PPEAUIStorageFolderStatics_Storage_Windows__P8123_EAAJPEAUHSTRING____PEAPEAU__IAsyncOperation_PEAVStorageFolder_Storage_Windows___Foundation_3__Z__QEAPEAU4__Z(
    &v21,
    *v10,
    v11,
    (__int64 *)&Reserved1);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v19);
  v31 = 0LL;
  std::wstring::wstring((__int64)v25, *a2 + 4);
  v12 = (const WCHAR *)v25;
  if ( v26 >= 8 )
  {
    v12 = v25[0];
  }
  v19 = v12;
  v19 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, &v19)[1].Reserved.Reserved1;
  v13 = (__int64 *)wil::GetActivationFactory<Windows::Storage::IStorageFileStatics>((const WCHAR *)&Reserved1);
  ___CallAndWaitForCompletion_UIStorageFileStatics_Storage_Windows__PEAUHSTRING____PEAPEAU__IAsyncOperation_PEAVStorageFile_Storage_Windows___Foundation_3___ZPEAU4__wil__YA_A_PPEAUIStorageFileStatics_Storage_Windows__P8123_EAAJPEAUHSTRING____PEAPEAU__IAsyncOperation_PEAVStorageFile_Storage_Windows___Foundation_3__Z__QEAPEAU4__Z(
    &v22,
    *v13,
    v14,
    (__int64 *)&v19);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&Reserved1);
  v29 = 0LL;
  std::wstring::_Tidy((const void **)v25, 1, 0LL);
  LODWORD(Reserved1) = 1;
  v15 = (const WCHAR *)v27;
  if ( v27[3] >= (const void *)8 )
  {
    v15 = (const WCHAR *)v27[0];
  }
  v19 = v15;
  v19 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, &v19)[1].Reserved.Reserved1;
  v23 = v21;
  ___CallAndWaitForCompletion_UIStorageFile_Storage_Windows__PEAUIStorageFolder_23_PEAUHSTRING____W4NameCollisionOption_23_PEAPEAU__IAsyncOperation_PEAVStorageFile_Storage_Windows___Foundation_3___ZPEAU423_PEAU5_W4623__wil__YA_A_PPEAUIStorageFile_Storage_Windows__P8123_EAAJPEAUIStorageFolder_23_PEAUHSTRING____W4NameCollisionOption_23_PEAPEAU__IAsyncOperation_PEAVStorageFile_Storage_Windows___Foundation_3__Z__QEAPEAU423___QEAPEAU5___QEAW4623__Z(
    &v24,
    v22,
    v16,
    &v23,
    (__int64 *)&v19,
    (unsigned int *)&Reserved1,
    (__int64)v19);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v24);
  *(_BYTE *)(a1 + 24) = 1;
  ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::DiagTrackRuleSetHandlerAddRule::Stop(
    (ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::DiagTrackRuleSetHandlerAddRule *)v32,
    (const wchar_t *)(*(_QWORD *)(a1 + 8) + 8LL));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
  v17 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  std::wstring::_Tidy(v27, 1, 0LL);
  ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::DiagTrackRuleSetHandlerAddRule::~DiagTrackRuleSetHandlerAddRule(v32);
}
