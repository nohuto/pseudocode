/*
 * XREFs of Register_GetExtendedCapabilityLength
 * Callers:
 *     Register_FindFirstExtendedCapability
 *     Register_FindNextExtendedCapability
 * Callees:
 *     <none>
 */

__int64 __fastcall Register_GetExtendedCapabilityLength(char a1)
{
  switch ( a1 )
  {
    case 1:
      return 8LL;
    case 2:
      return 16LL;
    case 10:
      return 64LL;
  }
  return 4LL;
}
