/*
 * XREFs of _lambda_1e9c5a6bd2abe7350e189927b7debfec_::operator() @ 0x1801CC18C
 * Callers:
 *     _lambda_5f2e1eef7a40eb0ed19f9db4f76df212_::operator() @ 0x1801CC2D0 (_lambda_5f2e1eef7a40eb0ed19f9db4f76df212_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_640c947e2018badaabd1043cbab06d37_::operator() @ 0x1801CC38C (_lambda_640c947e2018badaabd1043cbab06d37_--operator().c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_1e9c5a6bd2abe7350e189927b7debfec_::operator()(
        __int64 a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  unsigned int v4; // ebx
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rbx
  int v7; // eax
  int v8; // eax
  _QWORD v9[3]; // [rsp+20h] [rbp-20h] BYREF
  char v10; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v12; // [rsp+60h] [rbp+20h] BYREF
  int v13; // [rsp+68h] [rbp+28h] BYREF
  __int64 v14; // [rsp+78h] [rbp+38h] BYREF

  v4 = a2;
  v14 = 0LL;
  v9[0] = a1;
  v9[1] = a1 + 8;
  v9[2] = &v14;
  if ( a2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x295,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)a2);
    v10 = 0;
    lambda_640c947e2018badaabd1043cbab06d37_::operator()(v9);
    return v4;
  }
  v12 = 0LL;
  v6 = **a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v7 = v6(a3, &GUID_8574bc63_3c17_408e_9408_8a1a9ea81bfa, &v12);
  v4 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x298,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v10 = 0;
    lambda_640c947e2018badaabd1043cbab06d37_::operator()(v9);
    return v4;
  }
  v13 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 48LL))(v12, &v13);
  v4 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29B,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v10 = 0;
    lambda_640c947e2018badaabd1043cbab06d37_::operator()(v9);
    return v4;
  }
  v14 = ~v13;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v10 = 0;
  lambda_640c947e2018badaabd1043cbab06d37_::operator()(v9);
  return 0LL;
}
