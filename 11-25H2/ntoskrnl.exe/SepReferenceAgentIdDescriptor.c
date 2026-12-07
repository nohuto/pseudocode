/*
 * XREFs of SepReferenceAgentIdDescriptor
 * Callers:
 *     NtQueryInformationToken
 *     SepDuplicateToken
 *     SepFilterToken
 * Callees:
 *     <none>
 */

__int64 __fastcall SepReferenceAgentIdDescriptor(__int64 a1)
{
  __int64 result; // rax

  result = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8));
  if ( result <= 1 )
  {
    __fastfail(0xEu);
  }
  return result;
}
