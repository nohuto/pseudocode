/*
 * XREFs of ?GetEdgeFaviconCache@@YA?AV?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@XZ
 * Callers:
 *     ?CopyFaviconToEdge@@YAJPEAUHSTRING__@@PEAPEAU1@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAE@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEA_W_KPEA_K@Z@wistd@@@Z
 *     ??$CallAndWaitForCompletion@UIStorageFolder@Storage@Windows@@PEAUHSTRING__@@W4CreationCollisionOption@23@PEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@3@$$ZPEAU4@W4523@@wil@@YA?A_PPEAUIStorageFolder@Storage@Windows@@P8123@EAAJPEAUHSTRING__@@W4CreationCollisionOption@23@PEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@3@@Z$$QEAPEAU4@$$QEAW4523@@Z
 *     ??$CallAndWaitForCompletion@UIStorageFolderStatics@Storage@Windows@@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@3@$$ZPEAU4@@wil@@YA?A_PPEAUIStorageFolderStatics@Storage@Windows@@P8123@EAAJPEAUHSTRING__@@PEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@3@@Z$$QEAPEAU4@@Z
 *     ??$GetActivationFactory@UIStorageFolderStatics@Storage@Windows@@@wil@@YA?AV?$com_ptr_t@UIStorageFolderStatics@Storage@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?CloseState@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=14
_QWORD *__fastcall GetEdgeFaviconCache(_QWORD *a1, __int64 a2, void **a3)
{
  int StateHandle; // eax
  int v5; // eax
  __int64 *v6; // rax
  __int64 v7; // r8
  void **v8; // rax
  void *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // r8
  void **v12; // rax
  void *v13; // rdi
  const WCHAR *v14; // rcx
  __int64 v15; // r8
  __int64 *v16; // rax
  __int64 v17; // rcx
  const WCHAR *v18; // rcx
  int v20; // [rsp+28h] [rbp-E0h]
  const WCHAR *Reserved1; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING_HEADER v23; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING_HEADER v24; // [rsp+68h] [rbp-A0h] BYREF
  HSTRING_HEADER v25; // [rsp+80h] [rbp-88h] BYREF
  __int128 v26; // [rsp+98h] [rbp-70h]
  char *v27; // [rsp+F8h] [rbp-10h]
  HSTRING_HEADER hstringHeader; // [rsp+100h] [rbp-8h] BYREF
  void *v29; // [rsp+118h] [rbp+10h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v24.Reserved.Reserved1 = a1;
  *(_QWORD *)&v23.Reserved.Reserved2[16] = 0LL;
  StateHandle = CallerIdentity::GetStateHandle(
                  (CallerIdentity *)L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe",
                  (unsigned __int16 *)&v23.Reserved.Reserved2[16],
                  a3);
  if ( StateHandle < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      28LL,
      (__int64)"shellcommon\\shell\\inc\\CopyEdgeAssetsHelper.h",
      (const char *)(unsigned int)StateHandle,
      v20);
  }
  *(_QWORD *)&v23.Reserved.Reserved2[8] = 0LL;
  LODWORD(v22) = 1;
  Reserved1 = *(const WCHAR **)&v23.Reserved.Reserved2[16];
  v24.Reserved.Reserved1 = &Reserved1;
  *(_QWORD *)&v24.Reserved.Reserved2[8] = &v22;
  *(_QWORD *)&v25.Reserved.Reserved2[16] = &wistd::__function::__func<_lambda_cc048563a57b57a885d4bf4143ff221c_,long (wchar_t *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v26 = *(_OWORD *)&v24.Reserved.Reserved1;
  v27 = &v25.Reserved.Reserved2[16];
  v5 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>,260>(
         (void **)&v23.Reserved.Reserved2[8],
         (__int64)&v25.Reserved.Reserved2[8]);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      31LL,
      (__int64)"shellcommon\\shell\\inc\\CopyEdgeAssetsHelper.h",
      (const char *)(unsigned int)v5,
      v20);
  }
  Reserved1 = *(const WCHAR **)&v23.Reserved.Reserved2[8];
  Reserved1 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &Reserved1)[1].Reserved.Reserved1;
  v6 = (__int64 *)wil::GetActivationFactory<Windows::Storage::IStorageFolderStatics>((const WCHAR *)&v23);
  v8 = (void **)___CallAndWaitForCompletion_UIStorageFolderStatics_Storage_Windows__PEAUHSTRING____PEAPEAU__IAsyncOperation_PEAVStorageFolder_Storage_Windows___Foundation_3___ZPEAU4__wil__YA_A_PPEAUIStorageFolderStatics_Storage_Windows__P8123_EAAJPEAUHSTRING____PEAPEAU__IAsyncOperation_PEAVStorageFolder_Storage_Windows___Foundation_3__Z__QEAPEAU4__Z(
                  &v22,
                  *v6,
                  v7,
                  (__int64 *)&Reserved1);
  v9 = *v8;
  *v8 = 0LL;
  v24.Reserved.Reserved1 = v9;
  v10 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v23);
  LODWORD(v22) = 3;
  v29 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Favicons", 9u, 8u);
  v23.Reserved.Reserved1 = v29;
  v12 = (void **)___CallAndWaitForCompletion_UIStorageFolder_Storage_Windows__PEAUHSTRING____W4CreationCollisionOption_23_PEAPEAU__IAsyncOperation_PEAVStorageFolder_Storage_Windows___Foundation_3___ZPEAU4_W4523__wil__YA_A_PPEAUIStorageFolder_Storage_Windows__P8123_EAAJPEAUHSTRING____W4CreationCollisionOption_23_PEAPEAU__IAsyncOperation_PEAVStorageFolder_Storage_Windows___Foundation_3__Z__QEAPEAU4___QEAW4523__Z(
                   &Reserved1,
                   (__int64)v9,
                   v11,
                   (__int64 *)&v23,
                   (unsigned int *)&v22);
  v13 = *v12;
  *v12 = 0LL;
  v25.Reserved.Reserved1 = v13;
  v14 = Reserved1;
  if ( Reserved1 )
  {
    Reserved1 = 0LL;
    (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  LODWORD(v22) = 3;
  v29 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Provided", 9u, 8u);
  v23.Reserved.Reserved1 = v29;
  v16 = ___CallAndWaitForCompletion_UIStorageFolder_Storage_Windows__PEAUHSTRING____W4CreationCollisionOption_23_PEAPEAU__IAsyncOperation_PEAVStorageFolder_Storage_Windows___Foundation_3___ZPEAU4_W4523__wil__YA_A_PPEAUIStorageFolder_Storage_Windows__P8123_EAAJPEAUHSTRING____W4CreationCollisionOption_23_PEAPEAU__IAsyncOperation_PEAVStorageFolder_Storage_Windows___Foundation_3__Z__QEAPEAU4___QEAW4523__Z(
          &Reserved1,
          (__int64)v13,
          v15,
          (__int64 *)&v23,
          (unsigned int *)&v22);
  v17 = *v16;
  *v16 = 0LL;
  *a1 = v17;
  v18 = Reserved1;
  if ( Reserved1 )
  {
    Reserved1 = 0LL;
    (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  v29 = 0LL;
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v25);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v24);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v23.Reserved.Reserved2[8]);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseState(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseState(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v23.Reserved.Reserved2[16]);
  return a1;
}
