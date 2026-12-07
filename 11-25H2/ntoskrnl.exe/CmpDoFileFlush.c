/*
 * XREFs of CmpDoFileFlush
 * Callers:
 *     CmpFileFlush
 * Callees:
 *     ZwFlushBuffersFile
 */

NTSTATUS __fastcall CmpDoFileFlush(void *a1)
{
  NTSTATUS result; // eax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+20h] [rbp-18h] BYREF

  IoStatusBlock = 0LL;
  if ( BYTE1(NlsMbOemCodePageTag) )
  {
    return STATUS_UNSUCCESSFUL;
  }
  result = ZwFlushBuffersFile(a1, &IoStatusBlock);
  if ( result < 0 )
  {
    CmRegistryIODebug = 4;
    qword_140FDAEE8 = (__int64)a1;
    dword_140FDAEF0 = result;
  }
  return result;
}
