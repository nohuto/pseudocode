/*
 * XREFs of KdIsThisAKdTrap
 * Callers:
 *     KiDispatchException
 * Callees:
 *     <none>
 */

bool __fastcall KdIsThisAKdTrap(PEXCEPTION_RECORD a1)
{
  return (a1->ExceptionCode == -2147483645 || a1->ExceptionCode == 1073741855)
      && a1->NumberParameters
      && a1->ExceptionInformation[0] != 0;
}
