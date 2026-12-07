/*
 * XREFs of SepAllocateObjectAntiTamperEntry
 * Callers:
 *     SeInitializeObjectTypeEnumPolicyEntry
 *     SeInitializeObjectTypePolicyEntry
 *     SeInitializeObjectTypeUserAppInstancePolicyEntry
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall SepAllocateObjectAntiTamperEntry(int a1, _QWORD *a2)
{
  _DWORD *Pool2; // rax

  *a2 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(16 * (a1 + 1)), 'EOeS');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  Pool2[2] = a1;
  *a2 = Pool2;
  return 0LL;
}
