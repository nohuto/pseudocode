/*
 * XREFs of ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchActivatedEventArgs@@$$QEAPEAUHSTRING__@@1@Z
 * Callers:
 *     ??R_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@QEBA@XZ
 * Callees:
 *     ??0CLaunchActivatedEventArgs@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CLaunchActivatedEventArgs@@QEAAJPEAUHSTRING__@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLaunchActivatedEventArgs,CLaunchActivatedEventArgs,HSTRING__ *,HSTRING__ *>(
        HSTRING **a1,
        HSTRING *a2,
        HSTRING *a3)
{
  void *v6; // rax
  HSTRING *v8; // rbx
  int v9; // edi
  void *v10; // [rsp+50h] [rbp+8h] BYREF
  HSTRING *v11; // [rsp+68h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(320LL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v6;
  v11 = (HSTRING *)v6;
  if ( !v6 )
  {
    return 2147942414LL;
  }
  v8 = (HSTRING *)CLaunchActivatedEventArgs::CLaunchActivatedEventArgs((CLaunchActivatedEventArgs *)v6);
  v11 = v8;
  v10 = 0LL;
  v9 = CLaunchActivatedEventArgs::RuntimeClassInitialize(v8, *a2, *a3);
  if ( v9 >= 0 )
  {
    if ( v8 )
    {
      (*((void (__fastcall **)(HSTRING *))*v8 + 1))(v8);
    }
    *a1 = v8;
    v9 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v10);
  return (unsigned int)v9;
}
