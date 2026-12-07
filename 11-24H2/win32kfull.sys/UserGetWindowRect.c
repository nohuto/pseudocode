/*
 * XREFs of UserGetWindowRect
 * Callers:
 *     GreUpdateSpriteClipRgn
 * Callees:
 *     <none>
 */

__int64 __fastcall UserGetWindowRect(__int64 a1, _OWORD *a2)
{
  int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 UserSessionState; // rbx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 result; // rax

  v3 = a1;
  PsGetCurrentThreadWin32Thread(a1, a2);
  v5 = *(_QWORD *)(W32GetUserSessionState(v4) + 21056);
  if ( (unsigned __int64)(unsigned __int16)v3 >= *(_QWORD *)(v5 + 8) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v5);
  v8 = *(_DWORD *)(W32GetUserSessionState(v7) + 21080) * (unsigned int)(unsigned __int16)v3
     + *(_QWORD *)(UserSessionState + 21072);
  v10 = HMPkheFromPhe(v8);
  LOWORD(v3) = HIWORD(v3) & 0x7FFF;
  if ( (HIWORD(v3) & 0x7FFF) != *(_WORD *)(v8 + 26)
    && (_WORD)v3 != 0x7FFF
    && ((_WORD)v3 || !PsGetCurrentProcessWow64Process(v9)) )
  {
    return 0LL;
  }
  result = 1LL;
  if ( (*(_BYTE *)(v8 + 25) & 1) != 0 || *(_BYTE *)(v8 + 24) != 1 || !*(_QWORD *)v10 )
  {
    return 0LL;
  }
  *a2 = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)v10 + 40LL) + 88LL);
  return result;
}
