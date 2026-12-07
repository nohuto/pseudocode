/*
 * XREFs of ??$MakeAndInitialize@VAppViewDataSourceAdapter@@V1@AEAW4DesktopSwitcherDataSourceScopeOptions@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewIconLoader@@AEAPEAUIImmersiveShellHookService@@PEAUIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@@AEAUIWindowTabExtension@9UI@Internal@Windows@winrt@@@Details@WRL@Microsoft@@YAJPEAPEAVAppViewDataSourceAdapter@@AEAW4DesktopSwitcherDataSourceScopeOptions@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewIconLoader@@AEAPEAUIImmersiveShellHookService@@$$QEAPEAUIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@@AEAUIWindowTabExtension@Shell@UI@Internal@Windows@winrt@@@Z
 * Callers:
 *     ??$MakeAndInitializeOrThrow@VAppViewDataSourceAdapter@@AEAW4DesktopSwitcherDataSourceScopeOptions@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewIconLoader@@AEAPEAUIImmersiveShellHookService@@PEAUIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@@AEAUIWindowTabExtension@9UI@Internal@Windows@winrt@@@wil@@YA?AV?$ComPtr@VAppViewDataSourceAdapter@@@WRL@Microsoft@@AEAW4DesktopSwitcherDataSourceScopeOptions@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewIconLoader@@AEAPEAUIImmersiveShellHookService@@$$QEAPEAUIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@@AEAUIWindowTabExtension@Shell@UI@Internal@Windows@winrt@@@Z
 * Callees:
 *     ??0AppViewDataSourceAdapter@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VAppViewDataSourceAdapter@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VAppViewDataSourceAdapterBase@@UIAppViewDataSourceAdapter@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@AppViewDataSourceAdapter@@QEAAJW4DesktopSwitcherDataSourceScopeOptions@@PEAUIApplicationViewCollection@@PEAUIApplicationViewIconLoader@@PEAUIImmersiveShellHookService@@PEAUIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@@AEBUIWindowTabExtension@9UI@Internal@Windows@winrt@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AppViewDataSourceAdapter,AppViewDataSourceAdapter,enum DesktopSwitcherDataSourceScopeOptions &,IApplicationViewCollection * &,IApplicationViewIconLoader * &,IImmersiveShellHookService * &,Windows::Internal::Shell::Multitasking::Desktop::IDesktopThumbnailDevice *,winrt::Windows::Internal::UI::Shell::IWindowTabExtension &>(
        volatile signed __int64 **a1,
        int *a2,
        struct IApplicationViewCollection **a3,
        struct IApplicationViewIconLoader **a4,
        struct IImmersiveShellHookService **a5,
        struct Windows::Internal::Shell::Multitasking::Desktop::IDesktopThumbnailDevice **a6,
        __int64 (__fastcall ****a7)(__int64 a1, const wchar_t *a2, __int64 *a3))
{
  void *v11; // rax
  int v12; // esi
  volatile signed __int64 *v13; // rbx
  struct IApplicationViewIconLoader *v14; // r9
  struct IApplicationViewCollection *v15; // r8
  struct Windows::Internal::Shell::Multitasking::Desktop::IDesktopThumbnailDevice *v16; // rdx
  volatile int *v17; // rdx
  signed __int64 v19; // rax
  signed __int64 v20; // rtt
  volatile signed __int64 *v21; // [rsp+40h] [rbp-28h] BYREF
  void *v22; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  v11 = operator new(272LL, (const struct std::nothrow_t *)&std::nothrow);
  v22 = v11;
  if ( !v11 )
  {
    v12 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v22);
    return (unsigned int)v12;
  }
  v13 = (volatile signed __int64 *)AppViewDataSourceAdapter::AppViewDataSourceAdapter((AppViewDataSourceAdapter *)v11);
  v14 = *a4;
  v15 = *a3;
  v22 = 0LL;
  v16 = *a6;
  v21 = v13;
  v12 = AppViewDataSourceAdapter::RuntimeClassInitialize((__int64)v13, *a2, v15, v14, *a5, v16, a7);
  if ( v12 < 0 )
  {
    Microsoft::WRL::ComPtr<AppViewDataSourceAdapter>::InternalRelease(&v21);
    goto LABEL_5;
  }
  if ( v13 )
  {
    v19 = *((_QWORD *)v13 + 25);
    while ( v19 >= 0 )
    {
      if ( (_DWORD)v19 != 0x7FFFFFFF )
      {
        v20 = v19;
        v19 = _InterlockedCompareExchange64(v13 + 25, v19 + 1, v19);
        if ( v20 != v19 )
        {
          continue;
        }
      }
      goto LABEL_13;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v19 + 16), v17);
LABEL_13:
    *a1 = v13;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,AppViewDataSourceAdapterBase,IAppViewDataSourceAdapter,Microsoft::WRL::FtmBase>::Release(v13);
  }
  else
  {
    *a1 = 0LL;
  }
  return 0LL;
}
