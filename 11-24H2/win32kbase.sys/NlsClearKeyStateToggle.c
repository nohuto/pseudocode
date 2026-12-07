/*
 * XREFs of ?NlsClearKeyStateToggle@@YAXE@Z
 * Callers:
 *     ?NlsAlphanumericModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsCodeInputToggleProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsHiraganaModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsKatakanaModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsRomanToggleProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsSbcsDbcsToggleProc@@YAHPEAUtagKE@@_KK@Z
 * Callees:
 *     <none>
 */

void __fastcall NlsClearKeyStateToggle(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // di
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned __int64 v7; // rbx
  __int64 UserSessionState; // rax

  v3 = a1;
  v7 = (unsigned __int64)(unsigned __int8)a1 >> 2;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20064) )
  {
    v4 = *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 20064);
    v5 = *(unsigned __int8 *)(v4 + v7 + 344);
    LODWORD(v5) = v5 & ~(1 << (2 * (v3 & 3) + 1));
    *(_BYTE *)(v4 + v7 + 344) = v5;
  }
  UserSessionState = W32GetUserSessionState(v5, v4, v6);
  *(_BYTE *)(UserSessionState + v7 + 15356) &= ~(1 << (2 * (v3 & 3) + 1));
}
