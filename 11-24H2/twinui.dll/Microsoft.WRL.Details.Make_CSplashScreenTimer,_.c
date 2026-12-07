/*
 * XREFs of ??$Make@VCSplashScreenTimer@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSplashScreenTimer@@@12@XZ
 * Callers:
 *     ?CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z
 * Callees:
 *     ??0CSplashScreenTimer@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z
 */

// Hidden C++ exception states: #wind=3
volatile int **__fastcall Microsoft::WRL::Details::Make<CSplashScreenTimer,>(volatile int **a1)
{
  void *v2; // rax
  volatile int *v3; // rax
  void *v5; // [rsp+48h] [rbp+10h] BYREF
  void *v6; // [rsp+50h] [rbp+18h]
  void *v7; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v2 = operator new(152LL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  v6 = v2;
  if ( v2 )
  {
    v7 = v2;
    v3 = (volatile int *)CSplashScreenTimer::CSplashScreenTimer((CSplashScreenTimer *)v2);
    Microsoft::WRL::ComPtr<CSplashScreenTimer>::Attach(a1, v3);
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v5);
  return a1;
}
