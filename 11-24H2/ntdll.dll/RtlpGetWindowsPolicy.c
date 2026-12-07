/*
 * XREFs of RtlpGetWindowsPolicy
 * Callers:
 *     RtlpMuiRegLoadLicInformation
 * Callees:
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlInitUnicodeString
 *     ZwQueryLicenseValue
 */

NTSTATUS __fastcall RtlpGetWindowsPolicy(PCWSTR SourceString, PULONG Type, PULONG ResultDataSize, _QWORD *a4)
{
  PVOID Heap; // rbx
  NTSTATUS result; // eax
  NTSTATUS v9; // edi
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-18h] BYREF

  Heap = 0LL;
  ValueName = 0LL;
  if ( !Type || !ResultDataSize || !a4 || !SourceString )
  {
    return STATUS_INVALID_PARAMETER;
  }
  RtlInitUnicodeString(&ValueName, SourceString);
  result = ZwQueryLicenseValue(&ValueName, Type, 0LL, 0, ResultDataSize);
  if ( result >= 0 )
  {
    if ( !*ResultDataSize )
    {
      *a4 = 0LL;
      return result;
    }
  }
  else
  {
    if ( result != STATUS_BUFFER_TOO_SMALL )
    {
      goto LABEL_9;
    }
    if ( !*ResultDataSize )
    {
      return STATUS_NO_MEMORY;
    }
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, *ResultDataSize);
  if ( !Heap )
  {
    return STATUS_NO_MEMORY;
  }
LABEL_9:
  result = ZwQueryLicenseValue(&ValueName, Type, Heap, *ResultDataSize, ResultDataSize);
  v9 = result;
  if ( result < 0 )
  {
    if ( Heap )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      return v9;
    }
  }
  else
  {
    *a4 = Heap;
  }
  return result;
}
