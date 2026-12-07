/*
 * XREFs of ??$MakeAndInitialize@VXamlGamingTaskViewHost@@V1@AEBUXamlViewHostInitializeArgs@@@Details@WRL@Microsoft@@YAJPEAPEAVXamlGamingTaskViewHost@@AEBUXamlViewHostInitializeArgs@@@Z
 * Callers:
 *     ??$MakeAndInitializeOrThrow@VXamlGamingTaskViewHost@@AEBUXamlViewHostInitializeArgs@@@wil@@YA?AV?$ComPtr@VXamlGamingTaskViewHost@@@WRL@Microsoft@@AEBUXamlViewHostInitializeArgs@@@Z
 * Callees:
 *     ??0XamlGamingTaskViewHost@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VXamlGamingTaskViewHost@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@XamlGamingTaskViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<XamlGamingTaskViewHost,XamlGamingTaskViewHost,XamlViewHostInitializeArgs const &>(
        volatile int **a1,
        const struct XamlViewHostInitializeArgs *a2)
{
  void *v4; // rax
  int v5; // edi
  volatile int *v6; // rbx
  volatile int *v7; // rdx
  volatile int *v9; // [rsp+40h] [rbp+8h] BYREF
  void *v10; // [rsp+50h] [rbp+18h] BYREF
  void *v11; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v4 = operator new(928LL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v4;
  v9 = (volatile int *)v4;
  if ( v4 )
  {
    v11 = v4;
    v6 = (volatile int *)XamlGamingTaskViewHost::XamlGamingTaskViewHost((XamlGamingTaskViewHost *)v4);
    v9 = v6;
    v10 = 0LL;
    v5 = XamlGamingTaskViewHost::RuntimeClassInitialize((XamlGamingTaskViewHost *)v6, a2);
    if ( v5 >= 0 )
    {
      if ( v6 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v6 + 33), v7);
      }
      *a1 = v6;
      Microsoft::WRL::ComPtr<XamlGamingTaskViewHost>::InternalRelease(&v9);
      v5 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<XamlGamingTaskViewHost>::InternalRelease(&v9);
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v10);
  return (unsigned int)v5;
}
