/*
 * XREFs of ScsiStartStopUnitRequest
 * Callers:
 *     ScsiToNVMeCommand
 *     ScsiToNVMeCommand2
 * Callees:
 *     SetSrbSenseData
 */

__int64 __fastcall ScsiStartStopUnitRequest(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (*(_BYTE *)(a3 + 1) & 1) != 0 )
  {
    SetSrbSenseData(a2, 6, 5, 36, 0);
    return 3221225485LL;
  }
  else
  {
    *(_BYTE *)(a2 + 3) = 1;
    return 0LL;
  }
}
