/*
 * XREFs of SetKeyboardRate
 * Callers:
 *     xxxInitWindowStation
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall SetKeyboardRate(__int64 a1)
{
  unsigned int v1; // esi
  __int64 UserSessionState; // rdi
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx

  v1 = a1;
  UserSessionState = W32GetUserSessionState(a1);
  v4 = W32GetUserSessionState(v3);
  LOWORD(v4) = *(_WORD *)(W32GetUserSessionState(v5) + 13866)
             + (v1 & 0x1F)
             * (*(unsigned __int16 *)(UserSessionState + 13872) - *(unsigned __int16 *)(v4 + 13866))
             / 0x1F;
  *(_WORD *)(W32GetUserSessionState(v6) + 13886) = v4;
  v8 = W32GetUserSessionState(v7);
  v10 = W32GetUserSessionState(v9);
  v12 = W32GetUserSessionState(v11);
  v13 = *(unsigned __int16 *)(v10 + 13868);
  LOWORD(v10) = *(_WORD *)(v12 + 13868) + ((v1 >> 5) & 3) * (*(unsigned __int16 *)(v8 + 13874) - (_DWORD)v13) / 3;
  *(_WORD *)(W32GetUserSessionState(v13) + 13888) = v10;
  return IoControl(1LL);
}
