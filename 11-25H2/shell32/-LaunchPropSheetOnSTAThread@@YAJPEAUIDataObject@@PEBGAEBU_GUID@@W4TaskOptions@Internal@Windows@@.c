/*
 * XREFs of ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x1801BBBF8
 * Callers:
 *     SHLaunchPropSheet @ 0x1801BBB98 (SHLaunchPropSheet.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180219B00 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9f73f5a64daa7079b3401012a73618da___ @ 0x1803148FC (Windows--Internal--ComTaskPool--QueueTask__lambda_9f73f5a64daa7079b3401012a73618da___.c)
 *     _lambda_9f73f5a64daa7079b3401012a73618da_::__lambda_9f73f5a64daa7079b3401012a73618da_ @ 0x180314E34 (_lambda_9f73f5a64daa7079b3401012a73618da_--__lambda_9f73f5a64daa7079b3401012a73618da_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LaunchPropSheetOnSTAThread(IUnknown *a1, const WCHAR *a2, __int128 *a3)
{
  __int64 *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  IAgileReference **v9; // rbx
  HRESULT AgileReference; // eax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rcx
  void **v14; // rax
  HRESULT v15; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 *v20; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v21[2]; // [rsp+28h] [rbp-48h] BYREF
  char v22; // [rsp+38h] [rbp-38h]
  __int128 v23; // [rsp+40h] [rbp-30h]
  __int64 v24; // [rsp+50h] [rbp-20h] BYREF
  void *v25; // [rsp+58h] [rbp-18h] BYREF
  char v26; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v24 = 0LL;
  v20 = &v24;
  v6 = (__int64 *)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v20);
  v9 = (IAgileReference **)v6;
  if ( !a1 )
  {
    v13 = *v6;
    *v6 = 0LL;
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
LABEL_8:
    v25 = 0LL;
    v26 = 0;
    if ( a2
      && (v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v25),
          v15 = SHStrDupW(a2, (LPWSTR *)v14),
          v11 = v15,
          v15 < 0) )
    {
      v16 = (unsigned int)v15;
      v17 = 781LL;
    }
    else
    {
      v18 = v24;
      v21[0] = v24;
      if ( v24 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
      v21[1] = v25;
      v25 = 0LL;
      v22 = 0;
      v26 = 1;
      v23 = *a3;
      v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_9f73f5a64daa7079b3401012a73618da___(v18, v7, v8, v21);
      lambda_9f73f5a64daa7079b3401012a73618da_::__lambda_9f73f5a64daa7079b3401012a73618da_(v21);
      if ( (v11 & 0x80000000) == 0 )
      {
        v11 = 0;
        goto LABEL_17;
      }
      v16 = v11;
      v17 = 800LL;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v17, (int)"shell\\shell32\\shprsht.cpp", (const char *)v16);
LABEL_17:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    return v11;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
  AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_0000010e_0000_0000_c000_000000000046, a1, v9);
  v11 = AgileReference;
  if ( AgileReference >= 0 )
    goto LABEL_8;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x309,
    (int)"shell\\shell32\\shprsht.cpp",
    (const char *)(unsigned int)AgileReference);
  v12 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v11;
}
