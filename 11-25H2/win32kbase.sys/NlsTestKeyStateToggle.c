/*
 * XREFs of ?NlsTestKeyStateToggle@@YAHE@Z
 * Callers:
 *     ?NlsAlphanumericModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsConvOrNonConvProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsGetCurrentInputMode@@YAEPEBE@Z
 *     ?NlsHelpOrEndProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsHiraganaModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsKanaEventProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsKanaModeToggleProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsKatakanaModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsNumpadModeProc@@YAHPEAUtagKE@@_KK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsTestKeyStateToggle(unsigned __int8 a1, __int64 a2)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // eax

  v2 = (unsigned __int64)a1 >> 2;
  v3 = 2 * (a1 & 3u) + 1;
  v4 = 1 << v3;
  if ( *(_QWORD *)(W32GetUserSessionState(v3, a2) + 20064) )
  {
    v7 = *(unsigned __int8 *)(v2 + *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20064) + 344);
  }
  else
  {
    v7 = *(unsigned __int8 *)(v2 + W32GetUserSessionState(v6, v5) + 15356);
  }
  return v4 & v7;
}
