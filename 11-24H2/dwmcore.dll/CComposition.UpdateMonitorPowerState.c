/*
 * XREFs of ?UpdateMonitorPowerState@CComposition@@IEAAXW4_MONITOR_DISPLAY_STATE@@@Z
 * Callers:
 *     ?s_PowerNotification@CComposition@@KAKPEAXK0@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0t_EventWriteTransfer
 */

void __fastcall CComposition::UpdateMonitorPowerState(CComposition *this, unsigned int a2)
{
  struct CComposition *v2; // rdi
  int v4; // eax

  v2 = g_pComposition;
  v4 = *((_DWORD *)g_pComposition + 1625);
  if ( v4 != a2 )
  {
    if ( !v4 )
    {
      *(_BYTE *)(*((_QWORD *)g_pComposition + 82) + 754LL) = 1;
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v2 + 83) + 72LL))(*((_QWORD *)v2 + 83));
    }
    *((_DWORD *)v2 + 1625) = a2;
    if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
    {
      McTemplateU0t_EventWriteTransfer(Microsoft_Windows_Dwm_Compositor_Context, &MonitorPowerStateChanged, a2);
    }
  }
}
