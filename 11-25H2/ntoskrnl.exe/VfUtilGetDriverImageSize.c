/*
 * XREFs of VfUtilGetDriverImageSize
 * Callers:
 *     <none>
 * Callees:
 *     VfTargetDriversGetNode
 */

_QWORD *__fastcall VfUtilGetDriverImageSize(unsigned __int64 a1)
{
  _QWORD *result; // rax

  result = VfTargetDriversGetNode(a1);
  if ( result )
  {
    return (_QWORD *)result[1];
  }
  return result;
}
