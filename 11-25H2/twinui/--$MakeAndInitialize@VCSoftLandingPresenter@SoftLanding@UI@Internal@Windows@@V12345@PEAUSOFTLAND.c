/*
 * XREFs of ??$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLANDING_CREATIVE@2345@PEAUICourtesyEngine@2345@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@$$QEAPEAUSOFTLANDING_CREATIVE@4567@$$QEAPEAUICourtesyEngine@4567@AEAK@Z @ 0x180316840
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x180316D00 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x18004C26C (-InternalAddRef@-$ComPtr@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18010DDAC (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA@XZ @ 0x1803373DC (--0CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJPEAUSOFTLANDING_CREATIVE@2345@PEAUICourtesyEngine@2345@I@Z @ 0x180339150 (-RuntimeClassInitialize@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJPEAUSOFTLAND.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter,Windows::Internal::UI::SoftLanding::CSoftLandingPresenter,Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE *,Windows::Internal::UI::SoftLanding::ICourtesyEngine *,unsigned long &>(
        volatile int **a1,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE **a2,
        struct Windows::Internal::UI::SoftLanding::ICourtesyEngine **a3,
        unsigned int *a4)
{
  void *v8; // rax
  int v9; // ebx
  volatile int *v10; // rsi
  volatile int *v11; // rdx
  void *v13; // [rsp+20h] [rbp-28h] BYREF
  volatile int *v14; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x198uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v8;
  v14 = (volatile int *)v8;
  if ( v8 )
  {
    v10 = (volatile int *)Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::CSoftLandingPresenter((Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)v8);
    v14 = v10;
    v13 = 0LL;
    v9 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::RuntimeClassInitialize(
           (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)v10,
           *a2,
           *a3,
           *a4);
    if ( v9 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>::InternalAddRef(
        (__int64 *)&v14,
        v11);
      *a1 = v10;
      Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&v14);
      v9 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&v14);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v13);
  return (unsigned int)v9;
}
