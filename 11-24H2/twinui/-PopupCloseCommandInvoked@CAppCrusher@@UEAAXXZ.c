/*
 * XREFs of ?PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ @ 0x180149230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z @ 0x180039FD0 (-_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z.c)
 *     ?_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18009BB10 (-_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatc.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CAppCrusher::PopupCloseCommandInvoked(IUnknown **this)
{
  int (__fastcall ****v2)(struct IImmersiveApplication *, GUID *, __int64 *); // rdi
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v2 = (int (__fastcall ****)(struct IImmersiveApplication *, GUID *, __int64 *))(this + 27);
  if ( IUnknown_QueryService(this[3], &stru_180429688, &GUID_775b7e14_1c27_4d58_93ed_c37ef70caba8, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, int (__fastcall ***)(struct IImmersiveApplication *, GUID *, __int64 *), __int64))(*(_QWORD *)ppvOut + 24LL))(
      ppvOut,
      *v2,
      2LL);
    CAppCrusher::_PerformPostTerminationTasks(this - 1, *v2, 0LL);
  }
  CAppCrusher::_ProcessAppClosing((CAppCrusher *)(this - 1), (struct AC_CLOSE_INFO *)(this + 27));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
}
