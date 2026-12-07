/*
 * XREFs of CShellChromeControls::_RunAsyncTask__lambda_a885b8bbcce5c6a90f84e9c86253ebf6___
 * Callers:
 *     ?InvokeShare@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_580593d61a9d95df0068f008844f1351___::CTaskWrapper__lambda_580593d61a9d95df0068f008844f1351_____lambda_580593d61a9d95df0068f008844f1351___
 */

__int64 __fastcall CShellChromeControls::_RunAsyncTask__lambda_a885b8bbcce5c6a90f84e9c86253ebf6___(
        RTL_SRWLOCK *this,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(__int64 *, _QWORD, GUID *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 (__fastcall *v10)(__int64 *, __int64 *); // rbx
  int v11; // eax
  _QWORD *v12; // rax
  _QWORD *v13; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v18; // [rsp+30h] [rbp-40h] BYREF
  void *v19; // [rsp+38h] [rbp-38h] BYREF
  _QWORD *v20; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v21[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v22; // [rsp+58h] [rbp-18h] BYREF
  __int64 v23[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v25; // [rsp+98h] [rbp+28h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+38h] BYREF

  v2 = *a2;
  v26 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v2 + 24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
  v6 = v5(a2, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v26);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 311LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v6);
LABEL_8:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
    return v7;
  }
  v18 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 32LL))(v26, &v18);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 314LL;
    goto LABEL_5;
  }
  v9 = *a2;
  v25 = 0LL;
  v10 = *(__int64 (__fastcall **)(__int64 *, __int64 *))(v9 + 232);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
  v11 = v10(a2, &v25);
  v7 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      318LL,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v11);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
    goto LABEL_8;
  }
  CWRLObjectWithGITSite::SiteUnk(this, &v19);
  v21[1] = v18;
  v22 = v25;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v22);
  v23[0] = (__int64)v19;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v23);
  v12 = operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v12 )
  {
    v13 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_580593d61a9d95df0068f008844f1351___::CTaskWrapper__lambda_580593d61a9d95df0068f008844f1351_____lambda_580593d61a9d95df0068f008844f1351___(
            v12,
            v21);
  }
  else
  {
    v13 = 0LL;
  }
  v20 = v13;
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, 0LL, (__int64)v13, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v23);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  if ( (v7 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      324LL,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)v7);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v19);
  v15 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v16 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return v7;
}
