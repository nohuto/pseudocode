/*
 * XREFs of ?OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CEdgeUiManager::OnShellHookMessage(CEdgeUiManager *this, __int64 a2, HWND a3)
{
  HWND ForegroundWindow; // rax
  char v5; // si
  char v6; // di
  HWND LastActivePopup; // rax
  __int64 v8; // r8
  const char *v9; // r9
  WCHAR ClassName[256]; // [rsp+30h] [rbp-218h] BYREF

  ForegroundWindow = a3;
  if ( !a3 )
  {
    ForegroundWindow = GetForegroundWindow();
  }
  v5 = *((_BYTE *)this + 165);
  v6 = *((_BYTE *)this + 166);
  LastActivePopup = GetLastActivePopup(ForegroundWindow);
  if ( GetClassNameW(LastActivePopup, ClassName, 256) > 0 )
  {
    *((_BYTE *)this + 166) = CompareStringOrdinal(ClassName, -1, L"FSIAWebControlHostClass", -1, 1) == 2;
    *((_BYTE *)this + 165) = CompareStringOrdinal(ClassName, -1, L"Shell_SystemDialog", -1, 1) == 2;
  }
  if ( *((_BYTE *)this + 165) != v5 || *((_BYTE *)this + 166) != v6 )
  {
    CEdgeUiManager::_LayoutEdgeUiInputs((__int64)this - 88, 1u, v8, v9);
  }
  return 0LL;
}
