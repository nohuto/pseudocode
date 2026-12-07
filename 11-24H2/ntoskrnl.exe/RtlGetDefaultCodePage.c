/*
 * XREFs of RtlGetDefaultCodePage
 * Callers:
 *     <none>
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 */

__int64 RtlGetDefaultCodePage()
{
  _WORD *CurrentServerSiloGlobals; // rax
  _WORD *v1; // r9
  __int64 result; // rax
  _WORD *v3; // rdx

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  *v1 = CurrentServerSiloGlobals[516];
  result = (unsigned __int16)CurrentServerSiloGlobals[548];
  *v3 = result;
  return result;
}
