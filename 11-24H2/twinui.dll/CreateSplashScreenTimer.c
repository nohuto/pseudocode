/*
 * XREFs of ?CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z
 * Callers:
 *     ?OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z
 *     ?OnActivationBegin@ComponentUIHostedActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z
 * Callees:
 *     ??$Make@VCSplashScreenTimer@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSplashScreenTimer@@@12@XZ
 */

__int64 __fastcall CreateSplashScreenTimer(struct ISplashScreenTimer **a1)
{
  unsigned int v2; // ebx
  volatile int *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  Microsoft::WRL::Details::Make<CSplashScreenTimer,>(&v4);
  if ( v4 )
  {
    *a1 = (struct ISplashScreenTimer *)((unsigned __int64)(v4 + 4) & -(__int64)(v4 != 0LL));
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
