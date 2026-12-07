/*
 * XREFs of CiLogControlCallback
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CiLogControlCallback(LPCGUID SourceId, ULONG ControlCode, UCHAR Level, ULONGLONG MatchAnyKeyword)
{
  if ( ControlCode )
  {
    RegHandle = CiLoggerContext;
    byte_1400090D0 = 1;
  }
  else
  {
    RegHandle = 0LL;
    byte_1400090D0 = 0;
  }
}
