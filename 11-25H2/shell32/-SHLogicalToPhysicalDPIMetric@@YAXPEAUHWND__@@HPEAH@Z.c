/*
 * XREFs of ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x180060058
 * Callers:
 *     ?CanScroll@CScrollingHwnd@@UEAAJPEBUtagPOINT@@PEAH@Z @ 0x18005F3B0 (-CanScroll@CScrollingHwnd@@UEAAJPEBUtagPOINT@@PEAH@Z.c)
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x18005F74C (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800B91CC (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x1800BE898 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18013CFF4 (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1801844C0 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x180197860 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x180199360 (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x1801BA7A4 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ?SetThemedViewIcon@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x18023161C (-SetThemedViewIcon@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z.c)
 *     ?GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1802E6330 (-GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SHLogicalToPhysicalDPIMetric(HWND a1, unsigned int a2, int *a3)
{
  int (*v6)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *); // rbx
  __int64 v7; // rax
  unsigned int DeviceCaps; // edi
  int SystemMetrics; // eax
  HDC DC; // rax
  HDC v11; // rbx

  if ( a1
    && InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL)
    && (v6 = s_pfnAreDpiAwarenessContextsEqual,
        v7 = ((__int64 (__fastcall *)(HWND))s_pfnGetWindowDpiAwarenessContext)(a1),
        !((unsigned int (__fastcall *)(__int64, __int64))v6)(v7, -3LL)) )
  {
    DeviceCaps = ((__int64 (__fastcall *)(HWND))s_pfnGetDpiForWindow)(a1);
  }
  else
  {
    DC = GetDC(0LL);
    v11 = DC;
    if ( DC )
    {
      DeviceCaps = GetDeviceCaps(DC, 88);
      GetDeviceCaps(v11, 90);
      ReleaseDC(0LL, v11);
    }
    else
    {
      DeviceCaps = 96;
    }
  }
  if ( InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL) )
    SystemMetrics = ((__int64 (__fastcall *)(_QWORD, _QWORD))s_pfnGetSystemMetricsForDpi)(a2, DeviceCaps);
  else
    SystemMetrics = GetSystemMetrics(a2);
  *a3 = SystemMetrics;
}
