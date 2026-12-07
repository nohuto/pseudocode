/*
 * XREFs of ?IsOOM@@YA_NJ@Z
 * Callers:
 *     ?MilFailFastForHR@@YAXJPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MilInstrumentationHandleFailure_MaybeFailFast@@YAXJKIPEAX@Z
 * Callees:
 *     <none>
 */

char __fastcall IsOOM(int a1)
{
  char v1; // r8
  unsigned int i; // edx

  v1 = 0;
  for ( i = 0; i < 9; ++i )
  {
    if ( dword_140012158[i] == a1 )
    {
      return 1;
    }
  }
  return v1;
}
