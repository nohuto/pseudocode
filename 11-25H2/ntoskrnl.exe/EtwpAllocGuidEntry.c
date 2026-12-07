/*
 * XREFs of EtwpAllocGuidEntry
 * Callers:
 *     EtwpAddGuidEntry
 * Callees:
 *     EtwpGetSecurityDescriptorByGuid
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObLogSecurityDescriptor
 */

char *__fastcall EtwpAllocGuidEntry(__int64 a1, unsigned int *a2)
{
  char *result; // rax
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  PVOID v7; // rdi
  PVOID P; // [rsp+40h] [rbp+18h] BYREF

  P = 0LL;
  result = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x2A8uLL, 'GwtE');
  v5 = result;
  if ( result )
  {
    *((_QWORD *)result + 4) = 1LL;
    *(_OWORD *)(result + 40) = *(_OWORD *)a2;
    v6 = result + 56;
    v6[1] = v6;
    *v6 = v6;
    v5[3] = v5 + 2;
    v5[2] = v5 + 2;
    v5[84] = 0LL;
    v5[83] = 0LL;
    v5[81] = a1;
    EtwpGetSecurityDescriptorByGuid(a2, &P);
    v7 = P;
    if ( (int)ObLogSecurityDescriptor((__int16 *)P, v5 + 9, 1u) < 0 )
    {
      ExFreePoolWithTag(v5, 0);
      v5 = 0LL;
    }
    if ( v7 && v7 != (PVOID)WmipDefaultAccessSd && v7 != EtwpDefaultTraceSecurityDescriptor )
    {
      ExFreePoolWithTag(v7, 0);
    }
    if ( v5 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5[81] + 4392LL));
    }
    return (char *)v5;
  }
  return result;
}
