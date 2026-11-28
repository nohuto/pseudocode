/*
 * XREFs of ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x1801228B0
 * Callers:
 *     CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_393f0bebc8c8d060edf9e8e4cb4fbb4f___ @ 0x1800105B0 (CEventSource_IImmersiveShellHookNotificationInternal_--s_CallSinksAdaptor__lambda_393f0bebc8c8d0.c)
 *     ?OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z @ 0x180010DA0 (-OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z.c)
 *     ?OnShellHookMessage@CAccessibilityDock@@UEAAJ_K_J@Z @ 0x180091510 (-OnShellHookMessage@CAccessibilityDock@@UEAAJ_K_J@Z.c)
 *     ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x1800D75B4 (-_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z.c)
 *     ?UndockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@@Z @ 0x180122790 (-UndockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CAccessibilityDock::_DoUndockWork(CAccessibilityDock *this)
{
  *((_QWORD *)this + 18) = 0LL;
  *((_DWORD *)this + 38) = 0;
  if ( *((_DWORD *)this + 44) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 21) + 32LL))(*((_QWORD *)this + 21));
    *((_DWORD *)this + 44) = 0;
  }
  if ( *((_DWORD *)this + 48) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 23) + 32LL))(*((_QWORD *)this + 23));
    *((_DWORD *)this + 48) = 0;
  }
}
