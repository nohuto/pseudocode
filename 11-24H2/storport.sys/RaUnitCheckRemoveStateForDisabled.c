/*
 * XREFs of RaUnitCheckRemoveStateForDisabled
 * Callers:
 *     RaidUnitSetSystemPowerIrp
 *     RaUnitAcquireRemoveLock
 *     RaUnitCheckRemoveState
 *     RaUnitPowerIrp
 *     RaUnitScsiIrp
 * Callees:
 *     RaidSrbFunctionFromIrp
 */

__int64 __fastcall RaUnitCheckRemoveStateForDisabled(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r10
  unsigned __int8 MajorFunction; // r9
  unsigned __int8 MinorFunction; // r8
  char v5; // al

  if ( !a2 )
  {
    return 3221225558LL;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MajorFunction = CurrentStackLocation->MajorFunction;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( CurrentStackLocation->MajorFunction == 15 )
  {
    v5 = RaidSrbFunctionFromIrp((__int64)a2);
    if ( MinorFunction == 0xF0 || v5 == 1 )
    {
      return 0LL;
    }
  }
  if ( MajorFunction == 27 )
  {
    return 0LL;
  }
  if ( MajorFunction == 14 )
  {
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 266264 )
    {
      return 3221225558LL;
    }
    return 0LL;
  }
  if ( MajorFunction != 22 )
  {
    return 3221225558LL;
  }
  return MinorFunction != 2 ? 0xC0000056 : 0;
}
