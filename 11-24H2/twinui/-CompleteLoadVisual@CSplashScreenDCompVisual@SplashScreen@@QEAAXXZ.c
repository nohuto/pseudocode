/*
 * XREFs of ?CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ @ 0x180395AD8
 * Callers:
 *     wil::ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8___ @ 0x18029924C (wil--ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800FD2C0 (--4-$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100E88 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ @ 0x180395DD0 (-ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ.c)
 *     ?CreateVisualFromBitmap@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEAUID2D1Bitmap1@@AEBUtagSIZE@@PEAPEAUIDCompositionVisual@@@Z @ 0x180397C88 (-CreateVisualFromBitmap@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEAUID2D1Bitmap1@@AEBUtagSIZE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SplashScreen::CSplashScreenDCompVisual::CompleteLoadVisual(
        SplashScreen::CSplashScreenDCompVisual *this)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  struct IDCompositionVisual *v7; // [rsp+60h] [rbp+30h] BYREF
  float v8; // [rsp+68h] [rbp+38h] BYREF
  float v9; // [rsp+6Ch] [rbp+3Ch]
  RTL_SRWLOCK *v10; // [rsp+70h] [rbp+40h] BYREF

  if ( !*((_QWORD *)this + 10) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x98,
      (int)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)0x80070490LL,
      v5);
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  v2 = ImageLoaders::CDCompVisualImageLoader::CreateVisualFromBitmap(
         (SplashScreen::CSplashScreenDCompVisual *)((char *)this + 120),
         *((struct ID2D1Bitmap1 **)this + 10),
         (const struct tagSIZE *)this + 18,
         &v7);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9D,
      (int)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v2,
      v5);
  v8 = (float)*((int *)this + 36);
  v9 = (float)*((int *)this + 37);
  (*(void (__fastcall **)(_QWORD, float *))(**((_QWORD **)this + 13) + 24LL))(*((_QWORD *)this + 13), &v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  v3 = (*(__int64 (__fastcall **)(struct IDCompositionVisual *, __int64))(*(_QWORD *)v7 + 88LL))(v7, 1LL);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA7,
      (int)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v3,
      v5);
  wil::AcquireSRWLockExclusive(&v10, (RTL_SRWLOCK *)this + 20);
  v4 = (*(__int64 (__fastcall **)(_QWORD, struct IDCompositionVisual *, __int64, _QWORD))(**((_QWORD **)this + 7) + 128LL))(
         *((_QWORD *)this + 7),
         v7,
         1LL,
         *((_QWORD *)this + 8));
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xAB,
      (int)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v4,
      v5);
  Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=((__int64 *)this + 9, &v7);
  SplashScreen::CSplashScreenDCompVisual::ReconcileVisual(this);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
}
