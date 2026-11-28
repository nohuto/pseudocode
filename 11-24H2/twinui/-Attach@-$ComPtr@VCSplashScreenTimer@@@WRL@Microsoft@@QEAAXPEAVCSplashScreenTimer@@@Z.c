/*
 * XREFs of ?Attach@?$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z @ 0x1803483B4
 * Callers:
 *     ??$Make@VCSplashScreenTimer@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSplashScreenTimer@@@12@XZ @ 0x180347E6C (--$Make@VCSplashScreenTimer@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSplashScreenTimer@@@12@X.c)
 *     ??$MakeAndInitialize@VCSplashScreenTimer@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180347F7C (--$MakeAndInitialize@VCSplashScreenTimer@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnkno.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTimer@@UISplashScreenTimerExtra@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802DC000 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTim.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CSplashScreenTimer>::Attach(volatile int **a1, volatile int *a2)
{
  volatile int *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenTimer,ISplashScreenTimerExtra>::Release(
               (__int64)(v4 + 4),
               a2);
  *a1 = a2;
  return result;
}
