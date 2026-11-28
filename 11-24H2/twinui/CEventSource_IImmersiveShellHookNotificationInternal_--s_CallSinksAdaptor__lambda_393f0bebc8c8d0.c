/*
 * XREFs of CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_393f0bebc8c8d060edf9e8e4cb4fbb4f___ @ 0x1800105B0
 * Callers:
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x18000FF60 (-OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z.c)
 *     ?CallEventSinks@CImmersiveShellHookService@@AEAAX_K_J@Z @ 0x180010430 (-CallEventSinks@CImmersiveShellHookService@@AEAAX_K_J@Z.c)
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000F4D4 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180010FA0 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x1801228B0 (-_DoUndockWork@CAccessibilityDock@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_393f0bebc8c8d060edf9e8e4cb4fbb4f___(
        _QWORD *a1,
        __int64 *a2)
{
  HWND ForegroundWindow; // r9
  unsigned __int64 v3; // r10
  __int64 v4; // rdx
  int (*v5)(CShellHookNotificationHolder *__hidden, unsigned __int64, unsigned __int64, __int64); // rax
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(CEdgeUiManager *, __int64, HWND); // rax
  HWND v8; // rax
  char v9; // si
  char v10; // di
  HWND LastActivePopup; // rax
  __int64 v12; // r8
  const char *v13; // r9
  WCHAR ClassName[256]; // [rsp+30h] [rbp-218h] BYREF

  ForegroundWindow = (HWND)a2[2];
  v3 = a2[1];
  v4 = *a2;
  v5 = *(int (**)(CShellHookNotificationHolder *__hidden, unsigned __int64, unsigned __int64, __int64))(*a1 + 24LL);
  if ( v5 == CShellHookNotificationHolder::OnShellHookMessage )
  {
    if ( (v4 & a1[2]) != 0 )
    {
      v6 = a1[3];
      v7 = *(__int64 (__fastcall **)(CEdgeUiManager *, __int64, HWND))(*(_QWORD *)v6 + 24LL);
      if ( (char *)v7 == (char *)CGlobalRudeWindowManager::OnShellHookMessage )
      {
        CGlobalRudeWindowManager::OnShellHookMessage((CGlobalRudeWindowManager *)v6, v3, (__int64)ForegroundWindow);
      }
      else if ( (char *)v7 == (char *)CAccessibilityDock::OnShellHookMessage )
      {
        v8 = *(HWND *)(v6 + 32);
        if ( v8 )
        {
          if ( ForegroundWindow == v8 )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v6 + 48);
            CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)(v6 - 112));
          }
        }
      }
      else if ( v7 == CEdgeUiManager::OnShellHookMessage )
      {
        if ( !ForegroundWindow )
          ForegroundWindow = GetForegroundWindow();
        v9 = *(_BYTE *)(v6 + 165);
        v10 = *(_BYTE *)(v6 + 166);
        LastActivePopup = GetLastActivePopup(ForegroundWindow);
        if ( GetClassNameW(LastActivePopup, ClassName, 256) > 0 )
        {
          *(_BYTE *)(v6 + 166) = CompareStringOrdinal(ClassName, -1, L"FSIAWebControlHostClass", -1, 1) == 2;
          *(_BYTE *)(v6 + 165) = CompareStringOrdinal(ClassName, -1, L"Shell_SystemDialog", -1, 1) == 2;
        }
        if ( *(_BYTE *)(v6 + 165) != v9 || *(_BYTE *)(v6 + 166) != v10 )
          CEdgeUiManager::_LayoutEdgeUiInputs(v6 - 88, 1u, v12, v13);
      }
      else
      {
        v7((CEdgeUiManager *)v6, v3, ForegroundWindow);
      }
    }
  }
  else
  {
    ((void (__fastcall *)(_QWORD *, __int64, unsigned __int64, HWND))v5)(a1, v4, v3, ForegroundWindow);
  }
}
