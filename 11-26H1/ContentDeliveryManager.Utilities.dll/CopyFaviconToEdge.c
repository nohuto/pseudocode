/*
 * XREFs of ?CopyFaviconToEdge@@YAJPEAUHSTRING__@@PEAPEAU1@@Z
 * Callers:
 *     _lambda_201f500c0b3e8aa9f89acabd232435e5_::operator()
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$call_and_wait_for_completion@UIStorageFileStatics@Storage@Windows@@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@3@$$ZAEAPEAU4@@wil@@YA?A_PPEAUIStorageFileStatics@Storage@Windows@@P8123@EAAJPEAUHSTRING__@@PEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@3@@ZAEAPEAU4@@Z
 *     ??$CallAndWaitForCompletion@UIStorageFile@Storage@Windows@@PEAUIStorageFolder@23@PEAUHSTRING__@@W4NameCollisionOption@23@PEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@3@$$ZPEAU423@PEAU5@W4623@@wil@@YA?A_PPEAUIStorageFile@Storage@Windows@@P8123@EAAJPEAUIStorageFolder@23@PEAUHSTRING__@@W4NameCollisionOption@23@PEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@3@@Z$$QEAPEAU423@$$QEAPEAU5@$$QEAW4623@@Z
 *     ??$GetActivationFactory@UIStorageFileStatics@Storage@Windows@@@wil@@YA?AV?$com_ptr_t@UIStorageFileStatics@Storage@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??$query@UIStorageItem@Storage@Windows@@@?$com_ptr_t@UIStorageFile@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIStorageItem@Storage@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetEdgeFaviconCache@@YA?AV?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
__int64 __fastcall CopyFaviconToEdge(__int64 (__fastcall ***a1)(_QWORD, GUID *, _QWORD *), HSTRING *a2, void **a3)
{
  __int64 *v4; // rax
  __int64 v5; // r8
  __int64 (__fastcall ***v6)(_QWORD, GUID *, _QWORD *); // rbx
  _QWORD *v7; // rax
  __int64 v8; // rsi
  __int64 (__fastcall *v9)(__int64, HSTRING *); // rdi
  int v10; // eax
  HSTRING_HEADER *v11; // rax
  HRESULT v12; // eax
  __int64 v13; // r8
  __int64 *v14; // rax
  __int64 v15; // rcx
  HSTRING v16; // rbx
  HSTRING_HEADER *v17; // rax
  HRESULT v18; // eax
  int v20; // [rsp+20h] [rbp-98h]
  int v21; // [rsp+20h] [rbp-98h]
  __int64 (__fastcall ***v22)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp-88h] BYREF
  HSTRING newString; // [rsp+38h] [rbp-80h] BYREF
  HSTRING string; // [rsp+40h] [rbp-78h] BYREF
  int v25[2]; // [rsp+48h] [rbp-70h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, GUID *, _QWORD *); // [rsp+50h] [rbp-68h] BYREF
  __int64 v27; // [rsp+58h] [rbp-60h] BYREF
  __int64 v28; // [rsp+60h] [rbp-58h] BYREF
  __int64 v29; // [rsp+68h] [rbp-50h] BYREF
  HSTRING_HEADER v30; // [rsp+70h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v26 = a1;
  GetEdgeFaviconCache(&v28, (__int64)a2, a3);
  v4 = (__int64 *)wil::GetActivationFactory<Windows::Storage::IStorageFileStatics>((const WCHAR *)v25);
  ___call_and_wait_for_completion_UIStorageFileStatics_Storage_Windows__PEAUHSTRING____PEAPEAU__IAsyncOperation_PEAVStorageFile_Storage_Windows___Foundation_3___ZAEAPEAU4__wil__YA_A_PPEAUIStorageFileStatics_Storage_Windows__P8123_EAAJPEAUHSTRING____PEAPEAU__IAsyncOperation_PEAVStorageFile_Storage_Windows___Foundation_3__ZAEAPEAU4__Z(
    &v22,
    *v4,
    v5,
    (__int64 *)&v26);
  v6 = v22;
  v22 = 0LL;
  v26 = v6;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v22);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)v25);
  string = 0LL;
  v7 = wil::com_ptr_t<Windows::Storage::IStorageFile,wil::err_exception_policy>::query<Windows::Storage::IStorageItem>(
         &v26,
         v25);
  v8 = *v7;
  v9 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)*v7 + 88LL);
  WindowsDeleteString(string);
  string = 0LL;
  v10 = v9(v8, &string);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      68LL,
      (__int64)"shellcommon\\shell\\inc\\CopyEdgeAssetsHelper.h",
      (const char *)(unsigned int)v10,
      v20);
  }
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)v25);
  newString = 0LL;
  WindowsDeleteString(0LL);
  newString = 0LL;
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const WCHAR **)&off_1800DF570);
  v12 = WindowsConcatString(string, (HSTRING)v11[1].Reserved.Reserved1, &newString);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      72LL,
      (__int64)"shellcommon\\shell\\inc\\CopyEdgeAssetsHelper.h",
      (const char *)(unsigned int)v12,
      v20);
  }
  LODWORD(v22) = 1;
  *(_QWORD *)v25 = newString;
  v27 = v28;
  v14 = ___CallAndWaitForCompletion_UIStorageFile_Storage_Windows__PEAUIStorageFolder_23_PEAUHSTRING____W4NameCollisionOption_23_PEAPEAU__IAsyncOperation_PEAVStorageFile_Storage_Windows___Foundation_3___ZPEAU423_PEAU5_W4623__wil__YA_A_PPEAUIStorageFile_Storage_Windows__P8123_EAAJPEAUIStorageFolder_23_PEAUHSTRING____W4NameCollisionOption_23_PEAPEAU__IAsyncOperation_PEAVStorageFile_Storage_Windows___Foundation_3__Z__QEAPEAU423___QEAPEAU5___QEAW4623__Z(
          &v29,
          (__int64)v6,
          v13,
          &v27,
          (__int64 *)v25,
          (unsigned int *)&v22,
          (__int64)v22);
  v15 = *v14;
  *v14 = 0LL;
  v27 = v15;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v29);
  v16 = newString;
  v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const WCHAR **)off_1800DF560);
  v18 = WindowsConcatString((HSTRING)v17[1].Reserved.Reserved1, v16, a2);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      83LL,
      (__int64)"shellcommon\\shell\\inc\\CopyEdgeAssetsHelper.h",
      (const char *)(unsigned int)v18,
      v21);
  }
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v27);
  WindowsDeleteString(newString);
  newString = 0LL;
  WindowsDeleteString(string);
  string = 0LL;
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v26);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v28);
  return 0LL;
}
