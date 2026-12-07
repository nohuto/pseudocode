/*
 * XREFs of ?xxxFKRepeatRateTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AccessProceduresStream@@YAHPEAUtagKE@@KH@Z
 *     ApiSetEditionPostRitSound
 *     ApiSetEditionSetAccessibilityTimer
 *     xxxProcessKeyEvent
 */

void __fastcall xxxFKRepeatRateTimer(struct tagWND *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 UserSessionState; // rsi
  __int64 (__fastcall *v8)(__int64, _QWORD, __int64, _QWORD); // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned int v14; // edi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned int v20; // ebx
  __int64 v21; // rax

  v5 = *(unsigned int *)(W32GetUserSessionState(a1, a2) + 21652);
  if ( (v5 & 0x40) != 0 )
  {
    ApiSetEditionPostRitSound(4LL, v4, 0LL, v6);
  }
  UserSessionState = W32GetUserSessionState(v5, v4);
  v8 = ApiSetEditionSetAccessibilityTimer(
         a3,
         *(unsigned int *)(UserSessionState + 21664),
         (__int64)xxxFKRepeatRateTimer,
         1LL);
  *(_QWORD *)(W32GetUserSessionState(v10, v9) + 21680) = v8;
  v13 = W32GetUserSessionState(v12, v11);
  v14 = *(_DWORD *)(UserSessionState + 21744);
  LODWORD(v8) = *(_DWORD *)(v13 + 21748);
  v17 = W32GetUserSessionState(v16, v15);
  if ( (unsigned int)AccessProceduresStream(*(struct tagKE **)(v17 + 21736), v14, (int)v8) )
  {
    v20 = *(_DWORD *)(UserSessionState + 21744);
    v21 = W32GetUserSessionState(v19, v18);
    xxxProcessKeyEvent(*(struct tagKE **)(v21 + 21736), (struct _CLIPOBJ *)v20, 0LL, 0, 0LL, 0LL, -1LL);
  }
}
