/*
 * XREFs of ACPIInitUnicodeString
 * Callers:
 *     ACPIDockIrpQueryID
 *     AcpiGetFullyQualifiedBiosName
 *     ACPIQueryDeviceBiosNameEx
 *     ExternalRequestBiosNameDeviceAssociation
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall ACPIInitUnicodeString(PUNICODE_STRING DestinationString, const char *a2)
{
  ULONG v3; // eax
  wchar_t *Pool2; // rax
  STRING DestinationStringa; // [rsp+20h] [rbp-18h] BYREF

  DestinationStringa = 0LL;
  RtlInitAnsiString(&DestinationStringa, a2);
  v3 = RtlxAnsiStringToUnicodeSize(&DestinationStringa);
  if ( v3 > 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  DestinationString->MaximumLength = v3;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v3, 'SpcA');
  DestinationString->Buffer = Pool2;
  if ( Pool2 )
  {
    return RtlAnsiStringToUnicodeString(DestinationString, &DestinationStringa, 0);
  }
  else
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
}
