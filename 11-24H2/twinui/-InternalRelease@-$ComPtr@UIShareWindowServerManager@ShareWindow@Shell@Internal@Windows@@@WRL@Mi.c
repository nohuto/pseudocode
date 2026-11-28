/*
 * XREFs of ?InternalRelease@?$ComPtr@UIShareWindowServerManager@ShareWindow@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800EDC88
 * Callers:
 *     ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ @ 0x18005B460 (-IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ.c)
 *     ??1?$ComPtr@UIShareWindowServerManagerStatics@ShareWindow@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801056D0 (--1-$ComPtr@UIShareWindowServerManagerStatics@ShareWindow@Shell@Internal@Windows@@@WRL@Microsoft.c)
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ @ 0x1802128CC (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ.c)
 *     ?_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x18024F604 (-_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRE.c)
 *     ?_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x18024F794 (-_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z.c)
 *     ??1PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAA@XZ @ 0x180266668 (--1PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAA@XZ.c)
 *     ?_WrapEventArgsIfNecessary@ModalWindowExperienceManager@@AEAAJPEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@AEAV?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Z @ 0x180271694 (-_WrapEventArgsIfNecessary@ModalWindowExperienceManager@@AEAAJPEAUIInspectable@@PEAUIModalExperi.c)
 *     ?RuntimeClassInitialize@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@QEAAJV?$ComPtr@UIPurchaseEventArgsRedstone@Store@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x1802720C8 (-RuntimeClassInitialize@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@QEAAJV-$ComPtr@U.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
