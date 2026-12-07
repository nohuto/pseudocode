/*
 * XREFs of ?GetNumberFromPropertyBag@TargetedContentLayoutHelpers@CreativeFramework@@YANPEB_WPEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@Windows@@PEAE@Z
 * Callers:
 *     ?RetrieveItemsFromCollection@LayoutResolver@TargetedContentLayoutHelpers@CreativeFramework@@AEAAXPEAUITargetedContentCollection@TargetedContent@Services@Windows@@PEAUHSTRING__@@I@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
double __fastcall CreativeFramework::TargetedContentLayoutHelpers::GetNumberFromPropertyBag(
        const WCHAR *a1,
        __int64 a2,
        _BYTE *a3)
{
  __int64 (__fastcall *v5)(__int64, PVOID, _BYTE *); // rbx
  HSTRING_HEADER *v6; // rax
  int v7; // eax
  __int64 (__fastcall *v8)(__int64, PVOID, __int64 *); // rbx
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  const WCHAR *v14; // [rsp+28h] [rbp-38h] BYREF
  double v15; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER v16; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v14 = a1;
  *a3 = 0;
  v15 = 0.0;
  v5 = *(__int64 (__fastcall **)(__int64, PVOID, _BYTE *))(*(_QWORD *)a2 + 64LL);
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, &v14);
  v7 = v5(a2, v6[1].Reserved.Reserved1, a3);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      338LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\targetedcontentlayoutresolver\\layoutresolver.cpp",
      (const char *)(unsigned int)v7,
      v13);
  }
  if ( *a3 )
  {
    v8 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)a2 + 48LL);
    v13 = 0LL;
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, &v14);
    v10 = v8(a2, v9[1].Reserved.Reserved1, &v13);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        342LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\targetedcontentlayoutresolver\\layoutresolver.cpp",
        (const char *)(unsigned int)v10,
        v13);
    }
    v11 = (*(__int64 (__fastcall **)(__int64, double *))(*(_QWORD *)v13 + 80LL))(v13, &v15);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        343LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\targetedcontentlayoutresolver\\layoutresolver.cpp",
        (const char *)(unsigned int)v11,
        v13);
    }
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v13);
  }
  return v15;
}
