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

__int64 __fastcall CmVirtualKCBToRealPath(__int64 a1, UNICODE_STRING *a2, __int64 a3)
{
  NTSTATUS appended; // ebx
  UNICODE_STRING *v5; // rsi
  unsigned int v7; // edi
  int v8; // edx
  unsigned __int16 v9; // r15
  wchar_t *Pool2; // rax
  UNICODE_STRING Source; // [rsp+20h] [rbp-28h] BYREF

  appended = STATUS_INSUFFICIENT_RESOURCES;
  if ( !CmpVEEnabled )
  {
    return 3221225485LL;
  }
  v5 = (UNICODE_STRING *)CmpConstructName(a1, (__int64)a2, a3);
  if ( v5 )
  {
    v7 = 0;
    v8 = 5;
    while ( v5->Buffer[v7] != 92 || --v8 )
    {
      if ( 2 * (unsigned __int64)++v7 >= v5->Length )
      {
        appended = STATUS_INVALID_PARAMETER;
        goto LABEL_8;
      }
    }
    v9 = v5->Length + 2 * (9 - v7);
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v5->Length + 2 * (9 - v7), 'bNMC');
    a2->Buffer = Pool2;
    if ( Pool2 )
    {
      a2->MaximumLength = v9;
      a2->Length = 0;
      Source = *v5;
      Source.Length = 18;
      appended = RtlAppendUnicodeStringToString(a2, &Source);
      if ( appended < 0
        || (Source.Length = v5->Length - 2 * v7,
            Source.Buffer += v7,
            appended = RtlAppendUnicodeStringToString(a2, &Source),
            appended < 0) )
      {
        RtlFreeAnsiString(a2);
      }
    }
LABEL_8:
    CmpFreeTransientPoolWithTag(v5, 0x624E4D43u);
  }
  return (unsigned int)appended;
}
