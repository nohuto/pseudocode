/*
 * XREFs of SepSetObjectAntiTamperEntryEnumSid
 * Callers:
 *     SeInitializeObjectTypeEnumPolicyEntry
 *     SeInitializeObjectTypeUserAppInstancePolicyEntry
 * Callees:
 *     <none>
 */

__int64 __fastcall SepSetObjectAntiTamperEntryEnumSid(__int64 a1, unsigned int a2, int a3)
{
  __int64 v4; // rax

  if ( a2 >= *(_DWORD *)(a1 + 8) )
  {
    return 3221226705LL;
  }
  v4 = 2LL * a2;
  *(_BYTE *)(a1 + 8 * v4 + 16) |= 1u;
  *(_DWORD *)(a1 + 8 * v4 + 24) = a3;
  return 0LL;
}
