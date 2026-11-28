/*
 * XREFs of IsApiSetImplemented @ 0x1800F2B10
 * Callers:
 *     GetApiSetModuleBaseName @ 0x1801905B0 (GetApiSetModuleBaseName.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsApiSetImplemented(PCSTR Contract)
{
  return RtlIsApiSetImplemented(Contract) >= 0;
}
