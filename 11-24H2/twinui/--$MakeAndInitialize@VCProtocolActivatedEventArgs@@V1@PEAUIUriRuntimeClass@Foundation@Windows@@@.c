/*
 * XREFs of ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PEAUIUriRuntimeClass@Foundation@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProtocolActivatedEventArgs@@$$QEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180128324
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_1bde273d653ebdf09cfd889e63da8d48_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18012AF20 (-Run@-$CTaskWrapper@V_lambda_1bde273d653ebdf09cfd889e63da8d48_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CProtocolActivatedEventArgs@@QEAA@XZ @ 0x18012861C (--0CProtocolActivatedEventArgs@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@QEAAXPEAVCProtocolActivatedEventArgs@@@Z @ 0x180128D04 (-Attach@-$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@QEAAXPEAVCProtocolActivatedEventA.c)
 *     ?InternalRelease@?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18012A438 (-InternalRelease@-$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180380748 (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Window.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,CProtocolActivatedEventArgs,Windows::Foundation::IUriRuntimeClass *>(
        CProtocolActivatedEventArgs **a1,
        struct Windows::Foundation::IUriRuntimeClass **a2)
{
  void *v4; // rax
  int v5; // edi
  CProtocolActivatedEventArgs *v6; // rax
  struct Windows::Foundation::IUriRuntimeClass *v7; // rdx
  CProtocolActivatedEventArgs *v8; // rbx
  volatile int *v9; // rdx
  signed __int64 v10; // rax
  signed __int64 v11; // rtt
  CProtocolActivatedEventArgs *v13; // [rsp+30h] [rbp+8h] BYREF
  void *v14; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v4;
  if ( v4 )
  {
    v6 = CProtocolActivatedEventArgs::CProtocolActivatedEventArgs((CProtocolActivatedEventArgs *)v4);
    v13 = 0LL;
    Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::Attach(&v13, v6);
    v7 = *a2;
    v8 = v13;
    v14 = 0LL;
    v5 = CProtocolActivatedEventArgs::RuntimeClassInitialize(v13, v7);
    if ( v5 >= 0 )
    {
      if ( v8 )
      {
        v10 = *((_QWORD *)v8 + 38);
        while ( v10 >= 0 )
        {
          if ( (_DWORD)v10 != 0x7FFFFFFF )
          {
            v11 = v10;
            v10 = _InterlockedCompareExchange64((volatile signed __int64 *)v8 + 38, v10 + 1, v10);
            if ( v11 != v10 )
              continue;
          }
          goto LABEL_12;
        }
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v10 + 16), v9);
LABEL_12:
        v8 = v13;
      }
      *a1 = v8;
      Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::InternalRelease(&v13);
      v5 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::InternalRelease(&v13);
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v14);
  return (unsigned int)v5;
}
