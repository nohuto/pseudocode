/*
 * XREFs of AuthzBasepQuerySecurityAttributeAndValues
 * Callers:
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepGetNextValue
 *     AuthzBasepRestartOperandValueEnumeration
 *     SepCanTokenMatchAllPackageSid
 *     SepGetAgentIdClaimValue
 *     SepGetProcUniqueLuidAndIndexFromAttributeInfo
 * Callees:
 *     AuthzBasepEqualUnicodeString
 *     AuthzBasepEqualUnicodeStringCaseSensitive
 *     AuthzBasepQuerySystemSecurityAttributeAndValues
 *     AuthzBasepQueryTokenAttributeAndValues
 *     RtlEqualUnicodeString
 */

__int64 __fastcall AuthzBasepQuerySecurityAttributeAndValues(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbp
  const void **v4; // rdi
  const void **v5; // r14
  char v6; // r15
  __int64 *v7; // rdi
  __int64 *v8; // rbp
  const void **v9; // rcx
  __int64 result; // rax
  const void **v11; // rcx
  const UNICODE_STRING *v12; // rdx
  char v13; // al
  char *v14; // rdx

  if ( *(_DWORD *)a1 == 6 )
  {
    return AuthzBasepQueryTokenAttributeAndValues(a1);
  }
  if ( *(_DWORD *)a1 == 7 )
  {
    return AuthzBasepQuerySystemSecurityAttributeAndValues(a1);
  }
  v2 = *(_QWORD *)(a1 + 56);
  if ( !v2 )
  {
    v3 = *(_QWORD *)(a1 + 8);
    if ( !v3 )
    {
      return 3221226021LL;
    }
    v4 = *(const void ***)(v3 + 8);
    v5 = 0LL;
    v6 = 0;
    while ( v4 != (const void **)(v3 + 8) )
    {
      v5 = v4;
      v11 = v4 + 4;
      v12 = (const UNICODE_STRING *)(a1 + 16);
      if ( KeGetCurrentIrql() >= 2u )
      {
        v13 = AuthzBasepEqualUnicodeStringCaseSensitive(v11, v12);
      }
      else
      {
        v13 = RtlEqualUnicodeString((PCUNICODE_STRING)v11, v12, 1u);
      }
      if ( v13 )
      {
LABEL_20:
        v6 = 1;
        goto LABEL_9;
      }
      v4 = (const void **)*v4;
    }
    v7 = *(__int64 **)(v3 + 32);
    v8 = (__int64 *)(v3 + 32);
    while ( v7 != v8 )
    {
      v5 = (const void **)(v7 - 2);
      if ( (v7[5] & 1) == 0 && AuthzBasepEqualUnicodeString(v5 + 4, (const UNICODE_STRING *)(a1 + 16)) )
      {
        goto LABEL_20;
      }
      v7 = (__int64 *)*v7;
    }
LABEL_9:
    v9 = 0LL;
    if ( v6 )
    {
      v9 = v5;
    }
    if ( !v9 )
    {
      return 3221226021LL;
    }
    v14 = (char *)v9[9];
    *(_DWORD *)(a1 + 40) = *((_DWORD *)v9 + 15);
    *(_WORD *)(a1 + 32) = *((_WORD *)v9 + 24);
    *(_DWORD *)(a1 + 36) = *((_DWORD *)v9 + 13);
    *(_QWORD *)(a1 + 56) = v9;
    goto LABEL_18;
  }
  v14 = **(char ***)(a1 + 64);
  if ( v14 != (char *)(v2 + 72) )
  {
LABEL_18:
    *(_QWORD *)(a1 + 48) = v14 + 40;
    result = 0LL;
    *(_QWORD *)(a1 + 64) = v14;
    return result;
  }
  return 2147483674LL;
}
