/*
 * XREFs of _lambda_6885885eaa427a1552f9f056d1000c27_::operator() @ 0x18031B074
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable___HSTRING_____::_)(IInspectable___HSTRING____)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_6885885eaa427a1552f9f056d1000c27___1_IInspectable___HSTRING_____::Invoke @ 0x18031B570 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_18031B570.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800203B4 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18002F0F0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x1800BA234 (--$-0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801308BC (--$GetActivationFactory@V-$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180130CD4 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x180174C54 (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_6885885eaa427a1552f9f056d1000c27_::operator()(__int64 a1, __int64 a2, HSTRING a3)
{
  const unsigned __int16 *v4; // rdx
  int v5; // ebx
  __int64 *v6; // rax
  int v7; // eax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, HSTRING, __int64 *); // rdi
  const WCHAR *StringRawBuffer; // rax
  int v11; // eax
  __int64 *v12; // rax
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64, _QWORD); // rdi
  int v16; // eax
  HRESULT v17; // edx
  __int64 v18; // r8
  wil::details::in1diag3 *v19; // rcx
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // rdi
  _BYTE v24[8]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v25; // [rsp+28h] [rbp-48h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-40h] BYREF
  __int64 v27; // [rsp+38h] [rbp-38h] BYREF
  __int64 v28; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( !WindowsIsStringEmpty(a3) )
  {
    v28 = 0LL;
    v6 = (__int64 *)Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[23])v4);
    v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
           *v6,
           &v28);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v25 = 0LL;
      v8 = v28;
      v9 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v28 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
      StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)string,
        StringRawBuffer);
      v11 = v9(v8, string[0], &v25);
      v5 = v11;
      if ( v11 >= 0 )
      {
        v27 = 0LL;
        v12 = (__int64 *)Windows::Internal::StringReference::StringReference(string, L"Windows.System.Launcher");
        v13 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics>>(
                *v12,
                &v27);
        v5 = v13;
        if ( v13 >= 0 )
        {
          v26 = 0LL;
          v14 = v27;
          v15 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v27 + 64LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
          v16 = v15(v14, v25, &v26);
          v5 = v16;
          if ( v16 >= 0 )
          {
            v24[0] = 0;
            v22 = v26;
            v5 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
                   v26,
                   v17,
                   v18);
            if ( v5 >= 0 )
              v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _BYTE *))(*v22)[8])(
                     v22,
                     v24);
            v19 = retaddr;
            if ( v5 >= 0 )
            {
              if ( !v24[0] )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x54,
                  (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
                  (const char *)0x80004005LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
              v5 = 0;
              goto LABEL_21;
            }
            v20 = (unsigned int)v5;
            v21 = 83LL;
          }
          else
          {
            v19 = retaddr;
            v20 = (unsigned int)v16;
            v21 = 81LL;
          }
          wil::details::in1diag3::Return_Hr(
            v19,
            (void *)v21,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
            (const char *)v20);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4F,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
            (const char *)(unsigned int)v13);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4D,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
          (const char *)(unsigned int)v11);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4B,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
        (const char *)(unsigned int)v7);
    }
LABEL_21:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
    return (unsigned int)v5;
  }
  v5 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x48,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
    (const char *)0x80070057LL);
  return (unsigned int)v5;
}
