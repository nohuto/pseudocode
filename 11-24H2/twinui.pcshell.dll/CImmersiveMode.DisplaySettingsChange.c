/*
 * XREFs of ?DisplaySettingsChange@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegisterDesktopVisibilitySource@CImmersiveMode@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?_UnregisterDesktopVisibilitySource@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@@Z
 *     ?MonitorRectChanged@CDesktopVisibilityChangeSource@CImmersiveMode@@QEAAXXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveMode::DisplaySettingsChange(__int64 a1, struct IUnknown *a2, char a3)
{
  struct IUnknown v5; // rax
  CImmersiveMode *v6; // rcx
  unsigned __int64 i; // rbx
  int v9; // [rsp+40h] [rbp+18h] BYREF

  if ( (a3 & 0x20) != 0 )
  {
    v5.lpVtbl = a2->lpVtbl;
    v9 = 0;
    if ( ((int (__fastcall *)(struct IUnknown *, int *))v5.lpVtbl[2].QueryInterface)(a2, &v9) >= 0 )
    {
      v6 = (CImmersiveMode *)(a1 - 136);
      if ( v9 )
      {
        CImmersiveMode::_RegisterDesktopVisibilitySource(v6, a2);
      }
      else
      {
        CImmersiveMode::_UnregisterDesktopVisibilitySource(v6, a2);
      }
    }
  }
  else if ( (a3 & 1) != 0 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 288); ++i )
    {
      if ( (unsigned int)SHIsSameObject(**(struct IUnknown ***)(*(_QWORD *)(a1 + 280) + 8 * i), a2) )
      {
        CImmersiveMode::CDesktopVisibilityChangeSource::MonitorRectChanged(*(HWND **)(*(_QWORD *)(a1 + 280) + 8 * i));
        return 0LL;
      }
    }
  }
  return 0LL;
}
