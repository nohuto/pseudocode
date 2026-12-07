/*
 * XREFs of QueryAttributes
 * Callers:
 *     GetEnterpriseContext
 * Callees:
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall QueryAttributes(__int64 *a1, char a2, _QWORD *a3)
{
  PVOID Pool2; // rbp
  ULONG v7; // ebx
  ULONG v8; // esi
  KIRQL CurrentIrql; // al
  POOL_FLAGS v10; // rcx
  void *v11; // rcx
  __int64 result; // rax
  unsigned int v13; // edi
  __int64 Length; // [rsp+20h] [rbp-A8h]
  ULONG ReturnLength[4]; // [rsp+30h] [rbp-98h] BYREF
  UNICODE_STRING DestinationString[4]; // [rsp+40h] [rbp-88h] BYREF

  memset(DestinationString, 0, sizeof(DestinationString));
  ReturnLength[0] = 0;
  Pool2 = 0LL;
  *a3 = 0LL;
  v7 = 0;
  v8 = 16;
  if ( (a2 & 1) != 0 )
  {
    v8 = 100;
    RtlInitUnicodeString(DestinationString, L"EDP://PolicyFlags");
    v7 = 1;
  }
  if ( (a2 & 2) != 0 )
  {
    v8 += 152;
    RtlInitUnicodeString(&DestinationString[v7++], L"EDP://EnterpriseIds");
  }
  if ( (a2 & 4) != 0 )
  {
    v8 += 152;
    RtlInitUnicodeString(&DestinationString[v7++], L"PEDP://IntentEnterpriseId");
  }
  if ( (a2 & 8) != 0 )
  {
    v8 += 84;
    RtlInitUnicodeString(&DestinationString[v7++], L"EDP://EvaluationFlags");
  }
  if ( (a2 & 0x10) != 0 )
  {
    v8 += 152;
    RtlInitUnicodeString(&DestinationString[v7++], L"EDP://ExemptEnterpriseIds");
  }
  while ( 1 )
  {
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    CurrentIrql = KeGetCurrentIrql();
    v10 = POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED;
    if ( CurrentIrql > 1u )
    {
      v10 = POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED;
    }
    Pool2 = ExAllocatePool2(v10, v8, 'tCnE');
    if ( !Pool2 )
    {
      return 3221225495LL;
    }
    LODWORD(Length) = v8;
    if ( *a1 )
    {
      LODWORD(result) = SeQuerySecurityAttributesToken(
                          *a1,
                          (__int64)DestinationString,
                          v7,
                          (__int64)Pool2,
                          Length,
                          (__int64)ReturnLength);
    }
    else
    {
      v11 = (void *)a1[3];
      LODWORD(result) = v11
                      ? ZwQuerySecurityAttributesToken(v11, DestinationString, v7, Pool2, v8, ReturnLength)
                      : SeQuerySecurityAttributesTokenAccessInformation(
                          a1[2],
                          (__int64)DestinationString,
                          v7,
                          (__int64)Pool2,
                          Length,
                          (__int64)ReturnLength);
    }
    v13 = result;
    if ( (_DWORD)result != -1073741789 )
    {
      break;
    }
    if ( v8 >= ReturnLength[0] )
    {
      goto LABEL_24;
    }
    v8 = ReturnLength[0];
  }
  if ( (_DWORD)result == -1073741275 )
  {
    ExFreePoolWithTag(Pool2, 0);
    result = 0LL;
    *a3 = 0LL;
    return result;
  }
  if ( (int)result < 0 )
  {
LABEL_24:
    ExFreePoolWithTag(Pool2, 0);
    return v13;
  }
  *a3 = Pool2;
  return (unsigned int)result;
}
