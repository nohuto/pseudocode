/*
 * XREFs of SepAllocateAgentIdString
 * Callers:
 *     SepCreateAgentIdDescriptor
 *     SepUpdateAgentIdDescriptor
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall SepAllocateAgentIdString(const void **a1, __int64 a2)
{
  unsigned __int16 v4; // si
  PVOID Pool2; // rax
  PVOID v6; // rbp
  __int64 result; // rax

  v4 = *(_WORD *)a1 + 2;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v4, 'sTeS');
  v6 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  memmove(Pool2, a1[1], *(unsigned __int16 *)a1);
  *(_QWORD *)(a2 + 8) = v6;
  *(_WORD *)a2 = *(_WORD *)a1;
  result = 0LL;
  *(_WORD *)(a2 + 2) = v4;
  return result;
}
