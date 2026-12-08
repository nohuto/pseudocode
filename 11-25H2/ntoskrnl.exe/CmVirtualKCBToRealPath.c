/*
 * XREFs of CmVirtualKCBToRealPath
 * Callers:
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmpDoQueryKeyName
 *     CmpReportAuditVirtualizationEvent
 *     CmpVEExecuteOpenLogic
 *     CmpVEExecuteVirtualStoreParseLogic
 *     CmQueryKey
 * Callees:
 *     CmpConstructName
 *     CmpFreeTransientPoolWithTag
 *     ExAllocatePool2
 *     RtlAppendUnicodeStringToString
 *     RtlFreeAnsiString
 */

__int64 __fastcall CmVirtualKCBToRealPath(__int64 a1, UNICODE_STRING *a2)
{
  NTSTATUS appended; // ebx
  UNICODE_STRING *v4; // rsi
  unsigned int v6; // edi
  int v7; // edx
  unsigned __int16 v8; // r15
  wchar_t *Pool2; // rax
  UNICODE_STRING Source; // [rsp+20h] [rbp-28h] BYREF

  appended = STATUS_INSUFFICIENT_RESOURCES;
  if ( !CmpVEEnabled )
  {
    return 3221225485LL;
  }
  v4 = (UNICODE_STRING *)CmpConstructName(a1);
  if ( v4 )
  {
    v6 = 0;
    v7 = 5;
    while ( v4->Buffer[v6] != 92 || --v7 )
    {
      if ( 2 * (unsigned __int64)++v6 >= v4->Length )
      {
        appended = STATUS_INVALID_PARAMETER;
        goto LABEL_8;
      }
    }
    v8 = v4->Length + 2 * (9 - v6);
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v4->Length + 2 * (9 - v6), 'bNMC');
    a2->Buffer = Pool2;
    if ( Pool2 )
    {
      a2->MaximumLength = v8;
      a2->Length = 0;
      Source = *v4;
      Source.Length = 18;
      appended = RtlAppendUnicodeStringToString(a2, &Source);
      if ( appended < 0
        || (Source.Length = v4->Length - 2 * v6,
            Source.Buffer += v6,
            appended = RtlAppendUnicodeStringToString(a2, &Source),
            appended < 0) )
      {
        RtlFreeAnsiString(a2);
      }
    }
LABEL_8:
    CmpFreeTransientPoolWithTag(v4, 0x624E4D43u);
  }
  return (unsigned int)appended;
}
