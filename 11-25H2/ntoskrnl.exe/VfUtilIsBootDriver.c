/*
 * XREFs of VfUtilIsBootDriver
 * Callers:
 *     <none>
 * Callees:
 *     VfTargetDriversGetVerifierData
 */

__int64 __fastcall VfUtilIsBootDriver(unsigned __int64 a1)
{
  __int64 result; // rax

  result = VfTargetDriversGetVerifierData(a1);
  if ( result )
  {
    return (*(_DWORD *)(result + 32) >> 1) & 1;
  }
  return result;
}
