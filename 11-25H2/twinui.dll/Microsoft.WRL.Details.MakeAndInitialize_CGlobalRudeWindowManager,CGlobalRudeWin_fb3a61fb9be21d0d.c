/*
 * XREFs of ??$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YAJPEAPEAVCGlobalRudeWindowManager@@AEAPEAUIRudeWindowWin32Functions@@@Z
 * Callers:
 *     ?GlobalRudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CGlobalRudeWindowManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VCGlobalRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CGlobalRudeWindowManager,CGlobalRudeWindowManager,IRudeWindowWin32Functions * &>(
        CGlobalRudeWindowManager **a1,
        struct IRudeWindowWin32Functions **a2)
{
  void *v4; // rax
  CGlobalRudeWindowManager *v6; // rbx
  volatile int *v7; // rdx
  int v8; // edi
  void *v9; // [rsp+40h] [rbp+8h] BYREF
  CGlobalRudeWindowManager *v10; // [rsp+50h] [rbp+18h] BYREF
  void *v11; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v4 = operator new(824LL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  v10 = (CGlobalRudeWindowManager *)v4;
  if ( !v4 )
  {
    return 2147942414LL;
  }
  v11 = v4;
  v6 = CGlobalRudeWindowManager::CGlobalRudeWindowManager((CGlobalRudeWindowManager *)v4);
  v10 = v6;
  v9 = 0LL;
  v8 = CGlobalRudeWindowManager::RuntimeClassInitialize(v6, *a2);
  if ( v8 >= 0 )
  {
    if ( v6 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((CGlobalRudeWindowManager *)((char *)v6 + 132), v7);
    }
    *a1 = v6;
    v8 = 0;
  }
  Microsoft::WRL::ComPtr<CGlobalRudeWindowManager>::InternalRelease((__int64 *)&v10);
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v9);
  return (unsigned int)v8;
}
