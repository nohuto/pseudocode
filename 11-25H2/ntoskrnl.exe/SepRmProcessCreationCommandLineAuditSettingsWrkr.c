/*
 * XREFs of SepRmProcessCreationCommandLineAuditSettingsWrkr
 * Callers:
 *     <none>
 * Callees:
 *     PsIsCurrentThreadInServerSilo
 */

BOOLEAN __fastcall SepRmProcessCreationCommandLineAuditSettingsWrkr(__int64 a1, __int64 a2)
{
  BOOLEAN result; // al

  *(_DWORD *)(a2 + 40) = 0;
  result = PsIsCurrentThreadInServerSilo();
  if ( !result )
  {
    result = *(_BYTE *)(a1 + 44);
    SepRmAuditProcessCommandLine = result;
    SepRmAuditingEnabled = 1;
  }
  return result;
}
