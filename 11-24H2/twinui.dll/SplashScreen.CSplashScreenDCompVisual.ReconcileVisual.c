/*
 * XREFs of ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ
 * Callers:
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAXPEAUID2D1Bitmap1@@@Z
 *     ?CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ
 *     wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae___
 * Callees:
 *     ??$SetScaleTransform@UIDCompositionDevice@@UIDCompositionVisual@@@DCompUtil@@YAJPEAUIDCompositionDevice@@PEAUIDCompositionVisual@@MM@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall SplashScreen::CSplashScreenDCompVisual::ReconcileVisual(
        SplashScreen::CSplashScreenDCompVisual *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  int v10; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_QWORD *)this + 9) )
  {
    (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 13) + 32LL))(*((_QWORD *)this + 13), &v10);
    v7 = DCompUtil::SetScaleTransform<IDCompositionDevice,IDCompositionVisual>(
           *((_QWORD *)this + 6),
           *((_QWORD *)this + 9),
           v5,
           v6);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        190LL,
        (__int64)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
        (const char *)(unsigned int)v7,
        v10);
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 48LL))(*((_QWORD *)this + 9));
  }
  v8 = *((_QWORD *)this + 8);
  if ( v8 )
  {
    v9 = DCompUtil::SetScaleTransform<IDCompositionDevice,IDCompositionVisual>(*((_QWORD *)this + 6), v8, a3, a4);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        200LL,
        (__int64)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
        (const char *)(unsigned int)v9,
        v10);
    }
  }
}
