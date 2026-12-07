/*
 * XREFs of ?OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShellHookNotificationHolder::OnShellHookMessage(
        CShellHookNotificationHolder *this,
        __int64 a2,
        __int64 a3,
        HWND ForegroundWindow)
{
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(RTL_SRWLOCK *, __int64, HWND); // rax
  HWND v7; // rax
  char v8; // si
  char v9; // di
  HWND LastActivePopup; // rax
  __int64 v11; // r8
  const char *v12; // r9
  WCHAR ClassName[256]; // [rsp+30h] [rbp-228h] BYREF

  if ( (a2 & *((_QWORD *)this + 2)) == 0 )
  {
    return 0LL;
  }
  v4 = *((_QWORD *)this + 3);
  v5 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, __int64, HWND))(*(_QWORD *)v4 + 24LL);
  if ( v5 == CGlobalRudeWindowManager::OnShellHookMessage )
  {
    CGlobalRudeWindowManager::OnShellHookMessage((RTL_SRWLOCK *)v4, a3, ForegroundWindow);
    return 0LL;
  }
  if ( (char *)v5 == (char *)CAccessibilityDock::OnShellHookMessage )
  {
    v7 = *(HWND *)(v4 + 32);
    if ( v7 && ForegroundWindow == v7 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(v4 + 48));
      CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)(v4 - 112));
      return 0LL;
    }
    return 0LL;
  }
  if ( (char *)v5 != (char *)CEdgeUiManager::OnShellHookMessage )
  {
    v5((RTL_SRWLOCK *)v4, a3, ForegroundWindow);
    return 0LL;
  }
  if ( !ForegroundWindow )
  {
    ForegroundWindow = GetForegroundWindow();
  }
  v8 = *(_BYTE *)(v4 + 165);
  v9 = *(_BYTE *)(v4 + 166);
  LastActivePopup = GetLastActivePopup(ForegroundWindow);
  if ( GetClassNameW(LastActivePopup, ClassName, 256) > 0 )
  {
    *(_BYTE *)(v4 + 166) = CompareStringOrdinal(ClassName, -1, L"FSIAWebControlHostClass", -1, 1) == 2;
    *(_BYTE *)(v4 + 165) = CompareStringOrdinal(ClassName, -1, L"Shell_SystemDialog", -1, 1) == 2;
  }
  if ( *(_BYTE *)(v4 + 165) != v8 || *(_BYTE *)(v4 + 166) != v9 )
  {
    CEdgeUiManager::_LayoutEdgeUiInputs(v4 - 88, 1u, v11, v12);
  }
  return 0LL;
}
