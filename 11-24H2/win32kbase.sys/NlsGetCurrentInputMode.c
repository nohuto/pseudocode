/*
 * XREFs of ?NlsGetCurrentInputMode@@YAEPEBE@Z
 * Callers:
 *     ?NlsAlphanumericModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsCodeInputToggleProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsHiraganaModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsKatakanaModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsRomanToggleProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsSbcsDbcsToggleProc@@YAHPEAUtagKE@@_KK@Z
 * Callees:
 *     ?NlsTestKeyStateToggle@@YAHE@Z
 */

unsigned __int8 __fastcall NlsGetCurrentInputMode(unsigned __int8 *a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // di
  const unsigned __int8 *v4; // rbx
  unsigned __int8 i; // cl

  v3 = *a1;
  v4 = a1;
  for ( i = *a1; i; i = *v4 )
  {
    if ( (unsigned int)NlsTestKeyStateToggle(i, a2, a3) )
    {
      return *v4;
    }
    ++v4;
  }
  return v3;
}
