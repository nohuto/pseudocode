/*
 * XREFs of EdpGetEdpEnforcementLevel @ 0x1800F7448
 * Callers:
 *     BaseCopyStream @ 0x1800D52C4 (BaseCopyStream.c)
 * Callees:
 *     EdpGetEdpEnforcementLevel2 @ 0x1800F7478 (EdpGetEdpEnforcementLevel2.c)
 */

signed int EdpGetEdpEnforcementLevel()
{
  NTSTATUS EdpEnforcementLevel2; // eax
  signed int result; // eax

  EdpEnforcementLevel2 = EdpGetEdpEnforcementLevel2();
  result = RtlNtStatusToDosError(EdpEnforcementLevel2);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
