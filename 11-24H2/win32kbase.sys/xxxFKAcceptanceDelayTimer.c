/*
 * XREFs of ?xxxFKAcceptanceDelayTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AccessProceduresStream@@YAHPEAUtagKE@@KH@Z
 *     ApiSetEditionPostRitSound
 *     ApiSetEditionSetAccessibilityTimer
 *     xxxProcessKeyEvent
 */

void __fastcall xxxFKAcceptanceDelayTimer(struct tagWND *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 UserSessionState; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // edi
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // ebx
  __int64 v19; // rax
  unsigned int v20; // eax
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx

  v5 = *(unsigned int *)(W32GetUserSessionState(a1, a2) + 21652);
  if ( (v5 & 0x40) != 0 )
  {
    ApiSetEditionPostRitSound(4LL, v4, 0LL, v6);
  }
  UserSessionState = W32GetUserSessionState(v5, v4);
  v10 = W32GetUserSessionState(v9, v8);
  v11 = *(_DWORD *)(UserSessionState + 21744);
  v12 = *(_DWORD *)(v10 + 21748);
  v15 = W32GetUserSessionState(v14, v13);
  if ( (unsigned int)AccessProceduresStream(*(struct tagKE **)(v15 + 21736), v11, v12) )
  {
    v18 = *(_DWORD *)(UserSessionState + 21744);
    v19 = W32GetUserSessionState(v17, v16);
    xxxProcessKeyEvent(*(struct tagKE **)(v19 + 21736), (struct _CLIPOBJ *)v18, 0LL, 0, 0LL, 0LL, -1LL);
  }
  v20 = *(_DWORD *)(UserSessionState + 21664);
  if ( v20 )
  {
    v22 = *(unsigned int *)(UserSessionState + 21660);
    if ( !(_DWORD)v22 )
    {
      v22 = v20;
    }
    *(_QWORD *)(UserSessionState + 21680) = ApiSetEditionSetAccessibilityTimer(
                                              a3,
                                              v22,
                                              (__int64)xxxFKRepeatRateTimer,
                                              1LL);
    *(_QWORD *)(W32GetUserSessionState(v24, v23) + 21688) = 0LL;
  }
  else
  {
    v21 = W32GetUserSessionState(v17, v16);
    *(_DWORD *)(v21 + 54352) |= 0x800u;
  }
}
