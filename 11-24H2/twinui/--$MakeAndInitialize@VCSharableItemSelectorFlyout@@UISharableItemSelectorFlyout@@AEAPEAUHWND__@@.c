/*
 * XREFs of ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUISharableItemSelectorFlyout@@AEAPEAUHWND__@@$$QEAPEAUIDataTransferBroker@@$$QEAPEAUIShellTaskScheduler@@$$QEAPEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x18030A008
 * Callers:
 *     ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISharableItemSelectorFlyout@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAPEAUIDataTransferBroker@@$$QEAPEAUIShellTaskScheduler@@$$QEAPEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x18030A114 (--$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AE_ea_18030A114.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800427B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFa.c)
 *     InlineIsEqualGUID @ 0x18005A7B0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSharableItemSelectorFlyout@@QEAA@XZ @ 0x18030A3D8 (--0CSharableItemSelectorFlyout@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSharableItemSelectorFlyout@@QEAAJPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x18030F590 (-RuntimeClassInitialize@CSharableItemSelectorFlyout@@QEAAJPEAUHWND__@@PEAUIDataTransferBroker@@P.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSharableItemSelectorFlyout,ISharableItemSelectorFlyout,HWND__ * &,IDataTransferBroker *,IShellTaskScheduler *,ISharableItemSelectorFlyoutCallback *>(
        __int64 *a1,
        HWND *a2,
        struct IDataTransferBroker **a3,
        struct IShellTaskScheduler **a4,
        struct ISharableItemSelectorFlyoutCallback **a5)
{
  void *v9; // rax
  int v10; // edi
  CSharableItemSelectorFlyout *v11; // rax
  struct IShellTaskScheduler *v12; // r9
  __int64 v13; // rbx
  struct IDataTransferBroker *v14; // r8
  HWND v15; // rdx
  volatile int *v16; // rdx
  const GUID *v17; // rcx
  void *v19; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v9;
  if ( v9 )
  {
    v11 = CSharableItemSelectorFlyout::CSharableItemSelectorFlyout((CSharableItemSelectorFlyout *)v9);
    v12 = *a4;
    v13 = (__int64)v11;
    v14 = *a3;
    v15 = *a2;
    v19 = 0LL;
    v10 = CSharableItemSelectorFlyout::RuntimeClassInitialize(v11, v15, v14, v12, *a5);
    if ( v10 >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_ef2a83b3_5f5b_462d_94ac_ef582982225a, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a1 = v13;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
        v10 = 0;
      }
      else if ( InlineIsEqualGUID(v17, v17) )
      {
        *a1 = v13;
        v10 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      }
      else
      {
        v10 = -2147467262;
      }
    }
    if ( v13 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStoreFactory>::Release(
        v13,
        v16);
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v19);
  return (unsigned int)v10;
}
