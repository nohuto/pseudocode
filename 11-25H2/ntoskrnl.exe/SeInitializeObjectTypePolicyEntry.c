/*
 * XREFs of SeInitializeObjectTypePolicyEntry
 * Callers:
 *     PspSetProcessObjectTypePolicy
 *     PspSetThreadObjectTypePolicy
 * Callees:
 *     ExFreePoolWithTag
 *     SepAllocateObjectAntiTamperEntry
 */

__int64 __fastcall SeInitializeObjectTypePolicyEntry(__int64 a1, int a2, _QWORD *a3)
{
  __int64 result; // rax
  _DWORD *v7; // rcx
  PVOID P; // [rsp+40h] [rbp+18h] BYREF

  P = 0LL;
  *a3 = 0LL;
  result = SepAllocateObjectAntiTamperEntry(1, &P);
  if ( (int)result >= 0 )
  {
    v7 = P;
    if ( *((_DWORD *)P + 2) )
    {
      *((_QWORD *)P + 3) = a1;
      result = 0LL;
      v7[1] = a2;
      *a3 = v7;
    }
    else
    {
      ExFreePoolWithTag(P, 0);
      return 3221226705LL;
    }
  }
  return result;
}
