/*
 * XREFs of ApiSetpConstructPathToExtension
 * Callers:
 *     ApiSetpLoadSchemaExtension
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAppendUnicodeToString
 */

__int64 __fastcall ApiSetpConstructPathToExtension(PCWSTR Source, __int16 a2, UNICODE_STRING *a3)
{
  SIZE_T v4; // rdx
  wchar_t *Pool2; // rax
  NTSTATUS appended; // ebx
  UNICODE_STRING Destination; // [rsp+20h] [rbp-18h] BYREF

  v4 = (unsigned __int16)(a2 + 44);
  Destination.MaximumLength = v4;
  *(_DWORD *)(&Destination.MaximumLength + 1) = 0;
  Destination.Length = 0;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v4, 'hcSA');
  Destination.Buffer = Pool2;
  if ( Pool2 )
  {
    appended = RtlAppendUnicodeToString(&Destination, L"\\SystemRoot\\System32\\");
    if ( appended < 0 || (appended = RtlAppendUnicodeToString(&Destination, Source), appended < 0) )
    {
      Pool2 = Destination.Buffer;
    }
    else
    {
      Pool2 = 0LL;
      *a3 = Destination;
    }
  }
  else
  {
    appended = STATUS_NO_MEMORY;
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)appended;
}
