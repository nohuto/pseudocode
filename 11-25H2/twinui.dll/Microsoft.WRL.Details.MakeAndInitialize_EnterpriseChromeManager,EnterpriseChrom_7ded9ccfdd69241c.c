/*
 * XREFs of ??$MakeAndInitialize@VEnterpriseChromeManager@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVEnterpriseChromeManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Z
 * Callers:
 *     ?EnterpriseChromeManager_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0EnterpriseChromeManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<EnterpriseChromeManager,EnterpriseChromeManager,IApplicationViewCollection * &,IImmersiveApplicationNotificationService * &>(
        volatile int **a1,
        struct IApplicationViewCollection **a2,
        struct IImmersiveApplicationNotificationService **a3)
{
  void *v6; // rax
  int v7; // edi
  volatile int *v8; // rbx
  volatile int *v9; // rdx
  volatile int *v11; // [rsp+40h] [rbp+8h] BYREF
  void *v12; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(392LL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v6;
  v11 = (volatile int *)v6;
  if ( v6 )
  {
    v8 = (volatile int *)EnterpriseChromeManager::EnterpriseChromeManager((EnterpriseChromeManager *)v6);
    v11 = v8;
    v12 = 0LL;
    v7 = EnterpriseChromeManager::RuntimeClassInitialize((EnterpriseChromeManager *)v8, *a2, *a3);
    if ( v7 >= 0 )
    {
      if ( v8 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v8 + 9), v9);
      }
      *a1 = v8;
      Microsoft::WRL::ComPtr<EnterpriseChromeManager>::InternalRelease(&v11);
      v7 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<EnterpriseChromeManager>::InternalRelease(&v11);
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v12);
  return (unsigned int)v7;
}
