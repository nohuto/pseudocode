/*
 * XREFs of ?CreateInjectionDevice@@YAHXZ
 * Callers:
 *     SynthesizeMitTouchInput
 *     SynthesizeTouchInputContainer
 * Callees:
 *     ?GetDeviceRects@@YA_NPEAXPEAUtagRECT@@1@Z
 *     RIMIDE_InitializePointerDeviceInjection
 */

__int64 __fastcall CreateInjectionDevice(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 UserSessionState; // rax
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct tagRECT *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagRECT *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v17; // [rsp+28h] [rbp-30h]

  v2 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 44480);
  v3 = *(_QWORD *)(v2 + 104);
  UserSessionState = W32GetUserSessionState(v2, v4);
  v6 = 0;
  if ( (int)RIMIDE_InitializePointerDeviceInjection(
              2,
              10,
              v3,
              3u,
              1,
              v17,
              1,
              0,
              0,
              (__int64 *)(UserSessionState + 20472)) >= 0 )
  {
    v9 = (struct tagRECT *)W32GetUserSessionState(v8, v7);
    v12 = (struct tagRECT *)W32GetUserSessionState(v11, v10);
    v15 = W32GetUserSessionState(v14, v13);
    return GetDeviceRects(*(char **)(v15 + 20472), v12 + 1280, v9 + 1281);
  }
  return v6;
}
