/*
 * XREFs of SepUserClaimsContainAgentId
 * Callers:
 *     SepCreateTokenEx
 * Callees:
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeString
 */

char __fastcall SepUserClaimsContainAgentId(__int64 a1)
{
  __int64 v2; // rdi
  const UNICODE_STRING *v3; // rcx
  UNICODE_STRING String2; // [rsp+20h] [rbp-18h] BYREF

  String2 = 0LL;
  RtlInitUnicodeString(&String2, L"WIN://SYSAGENTID");
  if ( !a1 )
  {
    return 0;
  }
  if ( *(_WORD *)a1 != 1 )
  {
    return 0;
  }
  if ( !*(_QWORD *)(a1 + 8) )
  {
    return 0;
  }
  v2 = 0LL;
  if ( !*(_DWORD *)(a1 + 4) )
  {
    return 0;
  }
  while ( 1 )
  {
    v3 = (const UNICODE_STRING *)(*(_QWORD *)(a1 + 8) + 40 * v2);
    if ( v3[1].Length == 3 )
    {
      if ( RtlEqualUnicodeString(v3, &String2, 1u) )
      {
        break;
      }
    }
    v2 = (unsigned int)(v2 + 1);
    if ( (unsigned int)v2 >= *(_DWORD *)(a1 + 4) )
    {
      return 0;
    }
  }
  return 1;
}
