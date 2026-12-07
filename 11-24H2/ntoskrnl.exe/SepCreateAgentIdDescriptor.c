/*
 * XREFs of SepCreateAgentIdDescriptor
 * Callers:
 *     NtSetInformationToken
 *     SepCreateTokenEx
 *     SeSubProcessToken
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     SepAllocateAgentIdString
 */

__int64 __fastcall SepCreateAgentIdDescriptor(const void **a1, _QWORD *a2)
{
  _QWORD *Pool2; // rax
  void *v5; // rbx
  int AgentIdString; // esi

  *a2 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'iTeS');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *Pool2 = 0LL;
  Pool2[1] = 1LL;
  *((_OWORD *)Pool2 + 1) = 0LL;
  AgentIdString = SepAllocateAgentIdString(a1, (__int64)(Pool2 + 2));
  if ( AgentIdString >= 0 )
  {
    *a2 = v5;
    return 0LL;
  }
  else
  {
    ExFreePoolWithTag(v5, 0);
    return (unsigned int)AgentIdString;
  }
}
