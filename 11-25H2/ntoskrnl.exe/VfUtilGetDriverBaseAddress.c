/*
 * XREFs of VfUtilGetDriverBaseAddress
 * Callers:
 *     <none>
 * Callees:
 *     VfTargetDriversGetNode
 */

PVOID __fastcall VfUtilGetDriverBaseAddress(unsigned __int64 a1)
{
  PVOID result; // rax

  result = VfTargetDriversGetNode(a1);
  if ( result )
  {
    return *(PVOID *)result;
  }
  return result;
}
