/*
 * XREFs of IsApiSetImplemented @ 0x1800F1D20
 * Callers:
 *     GetApiSetModuleBaseName @ 0x1801919C0 (GetApiSetModuleBaseName.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsApiSetImplemented(PCSTR Contract)
{
  return RtlIsApiSetImplemented(Contract) >= 0;
}
