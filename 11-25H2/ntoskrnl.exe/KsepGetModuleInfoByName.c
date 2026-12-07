/*
 * XREFs of KsepGetModuleInfoByName
 * Callers:
 *     KsepResolveShimHooks
 * Callees:
 *     RtlCompareString
 *     RtlFreeAnsiString
 *     RtlInitAnsiString
 *     RtlInitUnicodeString
 *     RtlUnicodeStringToAnsiString
 */

__int64 __fastcall KsepGetModuleInfoByName(PCWSTR SourceString, unsigned int *a2, _QWORD *a3)
{
  NTSTATUS v5; // ebx
  unsigned int i; // ebx
  const char *v7; // rbp
  STRING DestinationString; // [rsp+20h] [rbp-38h] BYREF
  UNICODE_STRING SourceStringa; // [rsp+30h] [rbp-28h] BYREF
  STRING String1; // [rsp+40h] [rbp-18h] BYREF

  DestinationString = 0LL;
  String1 = 0LL;
  SourceStringa = 0LL;
  if ( !SourceString || !a3 || !a2 )
  {
    return 3221225485LL;
  }
  RtlInitUnicodeString(&SourceStringa, SourceString);
  v5 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceStringa, 1u);
  if ( v5 >= 0 )
  {
    for ( i = 0; i < *a2; ++i )
    {
      v7 = (const char *)&a2[74 * i + 2];
      RtlInitAnsiString(&String1, &v7[*((unsigned __int16 *)v7 + 19) + 40]);
      if ( !RtlCompareString(&String1, &DestinationString, 1u) )
      {
        v5 = 0;
        *a3 = *((_QWORD *)v7 + 2);
        goto LABEL_11;
      }
    }
    v5 = STATUS_NOT_FOUND;
  }
LABEL_11:
  if ( DestinationString.Buffer )
  {
    RtlFreeAnsiString((PUNICODE_STRING)&DestinationString);
  }
  return (unsigned int)v5;
}
