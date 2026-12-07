/*
 * XREFs of ExCheckValidIRTimerId
 * Callers:
 *     ExpCheckIRTimerAccess
 * Callees:
 *     <none>
 */

bool __fastcall ExCheckValidIRTimerId(unsigned __int16 a1, unsigned __int16 a2)
{
  return a1 < 0x14u && a2 < (unsigned __int8)byte_140E09450[24 * a1];
}
