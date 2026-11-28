/*
 * XREFs of ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchActivatedEventArgs@@$$QEAPEAUHSTRING__@@1@Z @ 0x180265994
 * Callers:
 *     ??R_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@QEBA@XZ @ 0x180265F20 (--R_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@QEBA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180224750 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$MakeAllocator@VCExtensionStateManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18022A3A8 (--1-$MakeAllocator@VCExtensionStateManager@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CLaunchActivatedEventArgs@@QEAA@XZ @ 0x180265C50 (--0CLaunchActivatedEventArgs@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CLaunchActivatedEventArgs@@QEAAJPEAUHSTRING__@@0@Z @ 0x180275634 (-RuntimeClassInitialize@CLaunchActivatedEventArgs@@QEAAJPEAUHSTRING__@@0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLaunchActivatedEventArgs,CLaunchActivatedEventArgs,HSTRING__ *,HSTRING__ *>(
        CLaunchActivatedEventArgs **a1,
        HSTRING *a2,
        HSTRING *a3)
{
  void *v6; // rax
  int v7; // edi
  CLaunchActivatedEventArgs *v8; // rax
  HSTRING v9; // r8
  HSTRING v10; // rdx
  CLaunchActivatedEventArgs *v11; // rbx
  CLaunchActivatedEventArgs *v13; // [rsp+40h] [rbp+8h] BYREF
  void *v14; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x140uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v6;
  if ( v6 )
  {
    v8 = CLaunchActivatedEventArgs::CLaunchActivatedEventArgs((CLaunchActivatedEventArgs *)v6);
    v9 = *a3;
    v10 = *a2;
    v11 = v8;
    v13 = v8;
    v14 = 0LL;
    v7 = CLaunchActivatedEventArgs::RuntimeClassInitialize(v8, v10, v9);
    if ( v7 >= 0 )
    {
      if ( v11 )
        (*(void (__fastcall **)(CLaunchActivatedEventArgs *))(*(_QWORD *)v11 + 8LL))(v11);
      *a1 = v11;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v13);
      v7 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v13);
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CExtensionStateManager>::~MakeAllocator<CExtensionStateManager>(&v14);
  return (unsigned int)v7;
}
