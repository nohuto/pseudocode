/*
 * XREFs of ?OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z @ 0x180010DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000F4D4 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180010FA0 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x1801228B0 (-_DoUndockWork@CAccessibilityDock@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellHookNotificationHolder::OnShellHookMessage(
        CShellHookNotificationHolder *this,
        __int64 a2,
        unsigned __int64 a3,
        HWND ForegroundWindow)
{
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(CGlobalRudeWindowManager *__hidden, unsigned __int64, __int64); // rax
  HWND v7; // rax
  char v8; // si
  char v9; // di
  HWND LastActivePopup; // rax
  __int64 v11; // r8
  const char *v12; // r9
  WCHAR ClassName[256]; // [rsp+30h] [rbp-228h] BYREF

  if ( (a2 & *((_QWORD *)this + 2)) == 0 )
    return 0LL;
  v4 = *((_QWORD *)this + 3);
  v5 = *(__int64 (__fastcall **)(CGlobalRudeWindowManager *__hidden, unsigned __int64, __int64))(*(_QWORD *)v4 + 24LL);
  if ( v5 == CGlobalRudeWindowManager::OnShellHookMessage )
  {
    CGlobalRudeWindowManager::OnShellHookMessage((CGlobalRudeWindowManager *)v4, a3, (__int64)ForegroundWindow);
    return 0LL;
  }
  if ( v5 == CAccessibilityDock::OnShellHookMessage )
  {
    v7 = *(HWND *)(v4 + 32);
    if ( v7 && ForegroundWindow == v7 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v4 + 48);
      CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)(v4 - 112));
      return 0LL;
    }
    return 0LL;
  }
  if ( (char *)v5 != (char *)CEdgeUiManager::OnShellHookMessage )
  {
    v5((CGlobalRudeWindowManager *)v4, a3, (__int64)ForegroundWindow);
    return 0LL;
  }
  if ( !ForegroundWindow )
    ForegroundWindow = GetForegroundWindow();
  v8 = *(_BYTE *)(v4 + 165);
  v9 = *(_BYTE *)(v4 + 166);
  LastActivePopup = GetLastActivePopup(ForegroundWindow);
  if ( GetClassNameW(LastActivePopup, ClassName, 256) > 0 )
  {
    *(_BYTE *)(v4 + 166) = CompareStringOrdinal(ClassName, -1, L"FSIAWebControlHostClass", -1, 1) == 2;
    *(_BYTE *)(v4 + 165) = CompareStringOrdinal(ClassName, -1, L"Shell_SystemDialog", -1, 1) == 2;
  }
  if ( *(_BYTE *)(v4 + 165) != v8 || *(_BYTE *)(v4 + 166) != v9 )
    CEdgeUiManager::_LayoutEdgeUiInputs(v4 - 88, 1u, v11, v12);
  return 0LL;
}
