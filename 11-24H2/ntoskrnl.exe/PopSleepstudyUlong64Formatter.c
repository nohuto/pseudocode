/*
 * XREFs of PopSleepstudyUlong64Formatter
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     RtlUnicodeStringPrintf
 */

NTSTATUS __fastcall PopSleepstudyUlong64Formatter(_QWORD *a1, UNICODE_STRING *a2)
{
  wchar_t *Pool2; // rax

  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x2AuLL, 'DMSS');
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  a2->Buffer = Pool2;
  *(_DWORD *)&a2->Length = 2752512;
  return RtlUnicodeStringPrintf(a2, L"%lld", *a1);
}
