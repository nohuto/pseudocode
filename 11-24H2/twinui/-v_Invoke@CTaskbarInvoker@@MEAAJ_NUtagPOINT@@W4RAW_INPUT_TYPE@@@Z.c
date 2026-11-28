/*
 * XREFs of ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x1801D92C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?EdgeUiInvokeTaskbar_@EdgeTelemetry@@QEBAXI@Z @ 0x18002B508 (-EdgeUiInvokeTaskbar_@EdgeTelemetry@@QEBAXI@Z.c)
 *     ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ @ 0x18005B460 (-IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ.c)
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1800660B4 (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?IsEnabled@EdgeTelemetry@@SA_NE_K@Z @ 0x180097E98 (-IsEnabled@EdgeTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z @ 0x180097ED8 (-get@-$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800F480C (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x1800F4864 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ @ 0x1801D749C (-IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ.c)
 *     ??$EdgeUiInvokedWithActiveCSource@AEA_N@EdgeUiTaskbarAccessTelemetry@@SAXAEA_N@Z @ 0x1801D865C (--$EdgeUiInvokedWithActiveCSource@AEA_N@EdgeUiTaskbarAccessTelemetry@@SAXAEA_N@Z.c)
 *     ?Tray_IsTaskbarVisible@@YAHPEAUHWND__@@@Z @ 0x1801D8E00 (-Tray_IsTaskbarVisible@@YAHPEAUHWND__@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55479964@@@details@wil@@QEAA_NXZ @ 0x1801D8E30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55479964@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTaskbarInvoker::v_Invoke(__int64 a1, struct IUnknown *a2, struct IImmersiveMonitor *a3, int a4)
{
  unsigned __int8 v5; // di
  IUnknown *v7; // rcx
  ShareWindowHelpers *v8; // rcx
  const char *v9; // r9
  HWND TrayWindowForMonitor; // r14
  unsigned __int8 v11; // si
  char IsShareWindowCommandSourceAvailable; // r15
  TabletModeHelpers *v13; // rcx
  TabletModeHelpers *v14; // rcx
  bool v15; // zf
  __int64 v16; // rcx
  __int64 v17; // rcx
  EdgeTelemetry *v18; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *ppvOut; // [rsp+50h] [rbp+8h] BYREF

  v5 = (unsigned __int8)a2;
  v7 = *(IUnknown **)(a1 + 16);
  try
  {
    TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(v7, a2, a3);
    if ( TrayWindowForMonitor )
    {
      v11 = 0;
      IsShareWindowCommandSourceAvailable = 0;
      if ( v5 )
      {
        IsShareWindowCommandSourceAvailable = ShareWindowHelpers::IsShareWindowCommandSourceAvailable(v8);
        if ( *(_BYTE *)(a1 + 116)
          || !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
          && TabletModeHelpers::IsTabletMode(v13)
          && TabletModeHelpers::IsTabletModeAutoHideEnabled(v14)
          || IsShareWindowCommandSourceAvailable && *(_BYTE *)(a1 + 117) )
        {
          v11 = 1;
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55479964>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55479964>::GetImpl'::`2'::impl) )
          v15 = !Tray_IsTaskbarVisible(TrayWindowForMonitor);
        else
          v15 = SendMessageW(TrayWindowForMonitor, 0x5BFu, 0LL, 0LL) == 0;
        if ( !v15 )
        {
          *(_BYTE *)(a1 + 80) = !v15;
          if ( *(_BYTE *)(a1 + 81) )
            v5 = 0;
        }
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55479964>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55479964>::GetImpl'::`2'::impl) )
        v16 = PostMessageW(TrayWindowForMonitor, 0x5DBu, v5, v11);
      else
        v16 = SendMessageW(TrayWindowForMonitor, 0x5BEu, v5, v11) != 0;
      if ( (_DWORD)v16 )
      {
        *(_BYTE *)(a1 + 80) = v5;
        if ( v5 )
        {
          if ( EdgeTelemetry::IsEnabled(v16) )
          {
            wil::details::static_lazy<EdgeTelemetry>::get(
              v17,
              (void (__cdecl *)())_lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
            EdgeTelemetry::EdgeUiInvokeTaskbar_(v18, a4);
          }
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
          if ( IUnknown_QueryService(
                 *(IUnknown **)(a1 + 16),
                 (const GUID *const)&SID_EdgeUi,
                 &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
                 &ppvOut) >= 0 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 120LL))(ppvOut);
          if ( IsShareWindowCommandSourceAvailable )
            EdgeUiTaskbarAccessTelemetry::EdgeUiInvokedWithActiveCSource<bool &>((char *)(a1 + 117));
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
        }
      }
      if ( !*(_BYTE *)(a1 + 80) )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
        if ( IUnknown_QueryService(
               *(IUnknown **)(a1 + 16),
               (const GUID *const)&SID_EdgeUi,
               &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
               &ppvOut) >= 0 )
          (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, 3LL);
        *(_BYTE *)(a1 + 81) = 0;
        *(_BYTE *)(a1 + 118) = 0;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x86,
                           (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
                           v9);
  }
  return result;
}
