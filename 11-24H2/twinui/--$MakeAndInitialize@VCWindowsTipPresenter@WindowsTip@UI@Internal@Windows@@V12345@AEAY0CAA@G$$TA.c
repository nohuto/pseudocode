/*
 * XREFs of ??$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0CAA@G$$TAEAY0CAA@GPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAY0CAA@G$$QEA$$T1$$QEAPEBG@Z @ 0x180202610
 * Callers:
 *     _lambda_ad770abcf3268a778282296a53832660_::operator() @ 0x180204AE8 (_lambda_ad770abcf3268a778282296a53832660_--operator().c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18010E09C (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@@Z @ 0x180205750 (-Attach@-$ComPtr@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAV.c)
 *     ??0CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x18032D848 (--0CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG000@Z @ 0x18033233C (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG000@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,unsigned short (&)[512],std::nullptr_t,unsigned short (&)[512],unsigned short const *>(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter **a1,
        const unsigned __int16 *a2,
        const unsigned __int16 **a3,
        const unsigned __int16 *a4,
        Windows::Internal::UI::WindowsTip **a5)
{
  void *v9; // rax
  int v10; // edi
  __int64 v11; // rax
  const unsigned __int16 *v12; // r9
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v13; // rbx
  const unsigned __int16 *v14; // r8
  volatile int *v15; // rdx
  void *v17; // [rsp+30h] [rbp-18h] BYREF
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v18; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(0x230uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v9;
  if ( v9 )
  {
    v11 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::CWindowsTipPresenter((Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)v9);
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>::Attach(&v18, v11);
    v12 = a4;
    v13 = v18;
    v14 = *a3;
    v17 = 0LL;
    v10 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RuntimeClassInitialize(v18, a2, v14, v12, *a5);
    if ( v10 >= 0 )
    {
      if ( v13 )
        Microsoft::WRL::Details::SafeUnknownIncrementReference(
          (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)((char *)v13 + 44),
          v15);
      *a1 = v13;
      Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v18);
      v10 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v18);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v17);
  return (unsigned int)v10;
}
