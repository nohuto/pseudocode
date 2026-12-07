/*
 * XREFs of AuthzBasepCompareLegacySecurityAttributesInformation
 * Callers:
 *     SeCompareTokens
 * Callees:
 *     AuthzBasepCompareSecurityAttribute
 *     AuthzBasepFindSecurityAttribute
 *     AuthzBasepIsCompareRelevantAttribute
 */

bool __fastcall AuthzBasepCompareLegacySecurityAttributesInformation(int *a1, _DWORD *a2)
{
  int v2; // ebp
  char v3; // bl
  int v4; // edi
  int *v6; // r15
  __int64 i; // rsi
  const void **SecurityAttribute; // rax
  _QWORD **v10; // r14
  _QWORD *v11; // rsi
  bool IsCompareRelevantAttribute; // al
  int v13; // ecx

  v2 = *a1;
  v3 = 0;
  v4 = *a2;
  if ( !*a1 && !v4 )
  {
    return 1;
  }
  v6 = a1 + 2;
  for ( i = *((_QWORD *)a1 + 1); (int *)i != v6; i = *(_QWORD *)i )
  {
    if ( AuthzBasepIsCompareRelevantAttribute(i) )
    {
      SecurityAttribute = AuthzBasepFindSecurityAttribute((__int64)a2, (const UNICODE_STRING *)(i + 32));
      if ( !SecurityAttribute || !AuthzBasepCompareSecurityAttribute(i, (__int64)SecurityAttribute) )
      {
        return v3;
      }
    }
    else
    {
      --v2;
    }
  }
  v10 = (_QWORD **)(a2 + 2);
  v11 = *v10;
  while ( v11 != v10 )
  {
    IsCompareRelevantAttribute = AuthzBasepIsCompareRelevantAttribute((__int64)v11);
    v11 = (_QWORD *)*v11;
    v13 = v4 - 1;
    if ( IsCompareRelevantAttribute )
    {
      v13 = v4;
    }
    v4 = v13;
  }
  return v2 == v4;
}
