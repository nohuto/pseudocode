/*
 * XREFs of ??$MakeAndInitialize@VTabletModeCoverWindow@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeCoverWindow@@AEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CoverWindow_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0TabletModeCoverWindow@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@VTabletModeCoverWindow@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VTabletModeCoverWindow@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@VFtmBase@23@UITabletModeCoverWindow@@UITabletModeChrome@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@TabletModeCoverWindow@@QEAAJPEAUIUnknown@@@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TabletModeCoverWindow,TabletModeCoverWindow,IUnknown * &>(
        volatile signed __int32 **a1,
        struct IUnknown **a2)
{
  void *v4; // rax
  volatile signed __int32 *v5; // rbx
  int v6; // edi
  volatile signed __int32 *v8; // [rsp+40h] [rbp+8h] BYREF
  void *v9; // [rsp+50h] [rbp+18h] BYREF
  void *v10; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v4 = operator new(224LL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  v8 = (volatile signed __int32 *)v4;
  if ( !v4 )
  {
    return 2147942414LL;
  }
  v10 = v4;
  v5 = (volatile signed __int32 *)TabletModeCoverWindow::TabletModeCoverWindow((TabletModeCoverWindow *)v4);
  v8 = v5;
  v9 = 0LL;
  v6 = TabletModeCoverWindow::RuntimeClassInitialize((TabletModeCoverWindow *)v5, *a2);
  if ( v6 >= 0 )
  {
    Microsoft::WRL::ComPtr<TabletModeCoverWindow>::InternalAddRef((__int64 *)&v8);
    *a1 = v5;
    Microsoft::WRL::ComPtr<TabletModeCoverWindow>::InternalRelease(&v8);
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v9);
    return 0LL;
  }
  else
  {
    if ( v5 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase,ITabletModeCoverWindow,ITabletModeChrome>::Release(v5);
    }
    return (unsigned int)v6;
  }
}
