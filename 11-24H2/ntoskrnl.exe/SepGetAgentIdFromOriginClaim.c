/*
 * XREFs of SepGetAgentIdFromOriginClaim
 * Callers:
 *     SeSubProcessToken
 * Callees:
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeString
 */

char __fastcall SepGetAgentIdFromOriginClaim(__int64 a1, int a2, _QWORD *a3)
{
  const UNICODE_STRING *i; // rbx
  char result; // al
  UNICODE_STRING String2; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  String2 = 0LL;
  if ( a1 && a2 == 552 )
  {
    RtlInitUnicodeString(&String2, L"SYSAGENTID");
    for ( i = *(const UNICODE_STRING **)(a1 + 528); i; i = *(const UNICODE_STRING **)&i->Length )
    {
      if ( RtlEqualUnicodeString(i - 2, &String2, 1u) )
      {
        result = 1;
        *a3 = i - 1;
        return result;
      }
    }
  }
  return 0;
}
