/*
 * XREFs of ??$MakeAndInitialize@VCSplashScreenTimer@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180347F7C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSplashScreenTimer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180348480 (-CreateInstance@-$SimpleClassFactory@VCSplashScreenTimer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     InlineIsEqualGUID @ 0x18005A7B0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTimer@@UISplashScreenTimerExtra@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802DC000 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTim.c)
 *     ??0CSplashScreenTimer@@QEAA@XZ @ 0x1803480EC (--0CSplashScreenTimer@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z @ 0x1803483B4 (-Attach@-$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSplashScreenTimer,IUnknown,>(__int64 *a1)
{
  void *v2; // rax
  unsigned int v3; // edi
  CSplashScreenTimer *v4; // rax
  void *v5; // rbx
  __int64 v6; // rsi
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  volatile int *v11; // rdx
  void *v13; // [rsp+40h] [rbp+8h] BYREF
  void *v14; // [rsp+48h] [rbp+10h] BYREF
  void *v15; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v2 = operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v2;
  v13 = v2;
  if ( !v2 )
  {
    v3 = -2147024882;
    goto LABEL_13;
  }
  v15 = v2;
  v4 = CSplashScreenTimer::CSplashScreenTimer((CSplashScreenTimer *)v2);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<CSplashScreenTimer>::Attach(&v13, v4);
  v14 = 0LL;
  v5 = v13;
  v6 = (__int64)v13 + 16;
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    v3 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v7, &GUID_9cfc18df_0cf8_431f_b021_5368c9ad3ec7) )
    {
      v9 = v6;
      v10 = v6;
LABEL_8:
      v3 = 0;
      *a1 = v10;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      goto LABEL_11;
    }
    if ( InlineIsEqualGUID(v8, &GUID_4012aa33_9a38_4a1d_99ab_e6b6d5873636) )
    {
      v9 = v10;
      goto LABEL_8;
    }
    v3 = -2147467262;
  }
LABEL_11:
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenTimer,ISplashScreenTimerExtra>::Release(
      v6,
      v11);
LABEL_13:
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v14);
  return v3;
}
