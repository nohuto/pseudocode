/*
 * XREFs of SeInitializeObjectTypeEnumPolicyEntry
 * Callers:
 *     PspSetProcessObjectTypePolicy
 *     PspSetThreadObjectTypePolicy
 * Callees:
 *     ExFreePoolWithTag
 *     SepAllocateObjectAntiTamperEntry
 *     SepSetObjectAntiTamperEntryEnumSid
 */

__int64 __fastcall SeInitializeObjectTypeEnumPolicyEntry(__int64 a1, int a2, _QWORD *a3)
{
  __int64 result; // rax
  ULONG v6; // edx
  _DWORD *v7; // rcx
  int v8; // ebx
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  *a3 = 0LL;
  result = SepAllocateObjectAntiTamperEntry(1, &v9);
  if ( (int)result >= 0 )
  {
    v8 = SepSetObjectAntiTamperEntryEnumSid(v9, 0, 0);
    if ( v8 >= 0 )
    {
      v7[1] = a2;
      result = 0LL;
      *a3 = v7;
    }
    else
    {
      ExFreePoolWithTag(v7, v6);
      return (unsigned int)v8;
    }
  }
  return result;
}
