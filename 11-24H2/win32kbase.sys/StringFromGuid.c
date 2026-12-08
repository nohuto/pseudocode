/*
 * XREFs of StringFromGuid
 * Callers:
 *     CreateVmSharedMemorySection
 * Callees:
 *     <none>
 */

__int64 __fastcall StringFromGuid(unsigned int *a1, UNICODE_STRING *a2)
{
  WCHAR *Pool2; // rax
  unsigned __int64 MaximumLength; // rdx

  a2->MaximumLength = 78;
  Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x4EuLL, 'kgMS');
  a2->Buffer = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  MaximumLength = a2->MaximumLength;
  a2->Length = 76;
  swprintf_s(
    Pool2,
    MaximumLength >> 1,
    L"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
    *a1,
    *((unsigned __int16 *)a1 + 2),
    *((unsigned __int16 *)a1 + 3),
    *((unsigned __int8 *)a1 + 8),
    *((unsigned __int8 *)a1 + 9),
    *((unsigned __int8 *)a1 + 10),
    *((unsigned __int8 *)a1 + 11),
    *((unsigned __int8 *)a1 + 12),
    *((unsigned __int8 *)a1 + 13),
    *((unsigned __int8 *)a1 + 14),
    *((unsigned __int8 *)a1 + 15));
  return 0LL;
}
