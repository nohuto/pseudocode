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

unsigned __int8 __fastcall NlsGetCurrentInputMode(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int8 v2; // di
  const unsigned __int8 *v3; // rbx
  unsigned __int8 i; // cl

  v2 = *a1;
  v3 = a1;
  for ( i = *a1; i; i = *v3 )
  {
    if ( (unsigned int)NlsTestKeyStateToggle(i, a2) )
    {
      return *v3;
    }
    ++v3;
  }
  return v2;
}
