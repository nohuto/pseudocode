/*
 * XREFs of PipCreateEntry
 * Callers:
 *     PipLookupGroupName
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

_WORD *__fastcall PipCreateEntry(const void **a1)
{
  _WORD *result; // rax
  _WORD *v3; // rbx

  result = ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned __int16 *)a1 + 48LL, 'nipP');
  v3 = result;
  if ( result )
  {
    result[16] = *(_WORD *)a1;
    result[17] = *(_WORD *)a1;
    *((_QWORD *)result + 5) = result + 24;
    memmove(result + 24, a1[1], *(unsigned __int16 *)a1);
    return v3;
  }
  return result;
}
