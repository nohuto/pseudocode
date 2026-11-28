/*
 * XREFs of _lambda_b2fa18f82e92ac053a19ce2beb5dd33d_::operator() @ 0x180472C8C
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x18017D870 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z @ 0x180092C48 (-SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x1804C3480 (-LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_b2fa18f82e92ac053a19ce2beb5dd33d_::operator()(_QWORD *a1)
{
  bool *v1; // rsi
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, struct IPropertyBag **); // rcx
  int v7; // eax
  const char *v8; // r8
  __int64 v9; // rdx
  _QWORD *v10; // rsi
  struct IPropertyBag *v11; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = (bool *)a1[1];
  v2 = *a1;
  v3 = IconLayoutEngine::SetCollection((IconLayoutEngine *)(*a1 + 216LL), *(struct IItemCollection **)(*a1 + 936LL), v1);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AE2,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  if ( !*v1 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v11 = 0LL;
    v6 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IPropertyBag **))(v2 + 440);
    if ( !v6 )
    {
      v4 = -2147019873;
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      return v4;
    }
    v7 = (**v6)(v6, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &v11);
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp";
      v9 = 119LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (int)v8, (const char *)(unsigned int)v7);
      goto LABEL_12;
    }
    v10 = (_QWORD *)(v2 + 192);
    v7 = CLegacyViewState::LoadFromPropertyBag((CLegacyViewState *)(v2 + 192), (struct CListViewHost *)v2, v11);
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = "shell\\shell32\\listviewhost.cpp";
      v9 = 6895LL;
      goto LABEL_11;
    }
    if ( !*v10 || !*(_DWORD *)*v10 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(v2 + 912) + 648LL))(
        *(_QWORD *)(v2 + 912),
        0x1000000LL,
        0LL,
        0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  return 0LL;
}
