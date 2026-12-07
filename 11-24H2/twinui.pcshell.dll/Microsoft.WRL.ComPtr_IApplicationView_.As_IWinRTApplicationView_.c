/*
 * XREFs of ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z
 * Callers:
 *     ?_GetApplicationViewUniqueId@HolographicPositioner@@CAJPEAUIApplicationView@@PEAI@Z
 *     ?_IsPropertySetActivationSourceAumidForeground@HolographicPositioner@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAUHWND__@@PEAH@Z
 *     ?_LoadTitleFromWinRTFrame@SwitchItem@@AEAAJPEAPEAG@Z
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z
 * Callees:
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(
        CWin32ApplicationView **a1,
        void **a2)
{
  CWin32ApplicationView *v3; // rdi
  __int64 (__fastcall *v4)(CWin32ApplicationView *, struct _GUID *, void **); // rsi
  void *v5; // rcx

  v3 = *a1;
  v4 = **(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))*a1;
  v5 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v4 == CWin32ApplicationView::QueryInterface )
  {
    return CWin32ApplicationView::QueryInterface(v3, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, a2);
  }
  else
  {
    return v4(v3, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, a2);
  }
}
