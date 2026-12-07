/*
 * XREFs of ?MKHideMouseCursor@@YAXXZ
 * Callers:
 *     ?TurnOffMouseKeys@@YAXXZ
 *     xxxUpdatePerUserAccessPackSettings
 * Callees:
 *     ?SetGlobalCursorLevel@@YAXH@Z
 */

void __fastcall MKHideMouseCursor(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx

  if ( (*(_DWORD *)(W32GetUserSessionState(a1, a2) + 54352) & 0x1000) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    *(_DWORD *)(UserSessionState + 54352) &= ~0x1000u;
    v7 = W32GetUserSessionState(v6, v5);
    *(_DWORD *)(v7 + 56016) &= ~1u;
    v10 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 21056);
    *(_DWORD *)(v10 + 1972) = 0;
    *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v11) + 21056) + 2068LL) = 0;
    SetGlobalCursorLevel(0xFFFFFFFFLL, v12);
  }
}
