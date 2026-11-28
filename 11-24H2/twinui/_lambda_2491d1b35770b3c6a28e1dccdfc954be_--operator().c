/*
 * XREFs of _lambda_2491d1b35770b3c6a28e1dccdfc954be_::operator() @ 0x18004B044
 * Callers:
 *     wistd::__function::__func__lambda_2491d1b35770b3c6a28e1dccdfc954be__void___cdecl(int_const_&)_::operator() @ 0x1800CF0A0 (wistd--__function--__func__lambda_2491d1b35770b3c6a28e1dccdfc954be__void___cdecl(int_const_-)_--.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x18002320C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Micr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z @ 0x18004B4F0 (--$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCal.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_2491d1b35770b3c6a28e1dccdfc954be_::operator()(_QWORD *a1, _DWORD *a2)
{
  int v2; // eax
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  __int64 v5; // r9
  __int64 v6; // rdx
  int v8; // eax
  int v9[4]; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)v9 = *a1;
  LOBYTE(v9[2]) = *a2 != 0;
  v11 = 0LL;
  v2 = Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>(*(_QWORD *)(*(_QWORD *)v9 + 64LL) + 48LL, &v11);
  if ( v2 < 0 )
  {
    v5 = (unsigned int)v2;
    v6 = 73LL;
    goto LABEL_4;
  }
  v3 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( !v3 )
  {
    v5 = 2147942414LL;
    v6 = 80LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
      (const char *)v5);
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>((__int64)v3);
  *v4 = off_1803C9498;
  v4[1] = &CAsyncCallbackWithLambda<_lambda_2622211481a6421fda128fef999f1403_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_OWORD *)v4 + 3) = *(_OWORD *)v9;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v11 + 24LL))(v11, v4);
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51,
      (__int64)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
      (const char *)(unsigned int)v8);
  (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
}
