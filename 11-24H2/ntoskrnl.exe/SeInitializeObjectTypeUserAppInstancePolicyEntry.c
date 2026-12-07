/*
 * XREFs of SeInitializeObjectTypeUserAppInstancePolicyEntry
 * Callers:
 *     PspSetProcessObjectTypePolicy
 *     PspSetThreadObjectTypePolicy
 * Callees:
 *     ExFreePoolWithTag
 *     SepAllocateObjectAntiTamperEntry
 *     SepSetObjectAntiTamperEntryEnumSid
 */

__int64 __fastcall SeInitializeObjectTypeUserAppInstancePolicyEntry(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  ULONG v4; // edx
  _DWORD *v5; // rcx
  int v6; // ebx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  result = SepAllocateObjectAntiTamperEntry(2, &v7);
  if ( (int)result >= 0 )
  {
    v6 = SepSetObjectAntiTamperEntryEnumSid(v7, 0, 0);
    if ( v6 < 0 )
    {
LABEL_3:
      ExFreePoolWithTag(v5, v4);
      return (unsigned int)v6;
    }
    v6 = SepSetObjectAntiTamperEntryEnumSid((__int64)v5, 1u, 2);
    if ( v6 < 0 )
    {
      v4 = 0;
      goto LABEL_3;
    }
    v5[1] = 0x1FFFFF;
    result = 0LL;
    *a2 = v5;
  }
  return result;
}
