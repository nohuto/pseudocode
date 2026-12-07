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

void __fastcall NlsClearKeyStateToggle(__int64 a1, __int64 a2)
{
  char v2; // di
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // rbx
  __int64 UserSessionState; // rax

  v2 = a1;
  v5 = (unsigned __int64)(unsigned __int8)a1 >> 2;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20064) )
  {
    v3 = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 20064);
    v4 = *(unsigned __int8 *)(v3 + v5 + 344);
    LODWORD(v4) = v4 & ~(1 << (2 * (v2 & 3) + 1));
    *(_BYTE *)(v3 + v5 + 344) = v4;
  }
  UserSessionState = W32GetUserSessionState(v4, v3);
  *(_BYTE *)(UserSessionState + v5 + 15356) &= ~(1 << (2 * (v2 & 3) + 1));
}
