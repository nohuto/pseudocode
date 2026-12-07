/*
 * XREFs of IopBuildSynchronousFsdRequest
 * Callers:
 *     IoBuildSynchronousFsdRequest
 * Callees:
 *     IopBuildAsynchronousFsdRequest
 *     IopQueueThreadIrp
 */

_SLIST_ENTRY *__fastcall IopBuildSynchronousFsdRequest(
        unsigned int a1,
        __int64 a2,
        _SLIST_ENTRY *a3,
        unsigned int a4,
        _QWORD *a5,
        _SLIST_ENTRY *a6,
        __int64 a7,
        __int64 a8)
{
  _SLIST_ENTRY *result; // rax
  _SLIST_ENTRY *v9; // rbx

  result = IopBuildAsynchronousFsdRequest(a1, a2, a3, a4, a5, a7, a8);
  v9 = result;
  if ( result )
  {
    result[5].Next = a6;
    IopQueueThreadIrp((__int64)result);
    return v9;
  }
  return result;
}
