/*
 * XREFs of ACPIEcUnloadPending
 * Callers:
 *     ACPIEcDispatchQueries
 *     ACPIEcServiceDevice
 * Callees:
 *     <none>
 */

__int64 __fastcall ACPIEcUnloadPending(_BYTE *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a1[122] && !a1[465] && !a1[496] )
  {
    a1[121] = 2;
  }
  return result;
}
