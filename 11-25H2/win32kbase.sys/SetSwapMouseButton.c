/*
 * XREFs of SetSwapMouseButton
 * Callers:
 *     UnpackMouseSettings
 * Callees:
 *     BroadcastSettingsUpdateToAllContainers
 */

char __fastcall SetSwapMouseButton(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  char v5; // di
  __int64 v7; // rcx
  __int64 v8; // rdx
  bool v9; // bl
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8

  v2 = (unsigned __int8)a1;
  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 21056);
  v5 = *(_DWORD *)(v3 + 1988) != 0;
  if ( v5 != (_BYTE)v2 )
  {
    v7 = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 21056);
    *(_DWORD *)(v7 + 1988) = v2;
    v9 = *(_BYTE *)(W32GetUserSessionState(v7, v8) + 17376) == 0;
    *(_BYTE *)(W32GetUserSessionState(v11, v10) + 17376) = v9;
    BroadcastSettingsUpdateToAllContainers(v13, v12, v14);
  }
  return v5;
}
