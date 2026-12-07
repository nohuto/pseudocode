/*
 * XREFs of SeLocateProcessImageName
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     memmove
 */

NTSTATUS __stdcall SeLocateProcessImageName(PEPROCESS Process, PUNICODE_STRING *pImageFileName)
{
  NTSTATUS result; // eax
  unsigned __int64 LastRebalanceQpc; // rdi
  UNICODE_STRING *Pool2; // rax
  UNICODE_STRING *v6; // rbx

  result = STATUS_NOT_FOUND;
  if ( Process[3].Padding[5] && (_QWORD)xmmword_140F067C0 )
  {
    return guard_dispatch_icall_no_overrides((__int64)Process);
  }
  LastRebalanceQpc = Process[1].LastRebalanceQpc;
  if ( LastRebalanceQpc )
  {
    Pool2 = (UNICODE_STRING *)ExAllocatePool2(
                                POOL_FLAG_NON_PAGED,
                                *(unsigned __int16 *)(LastRebalanceQpc + 2) + 16LL,
                                'nIsP');
    v6 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = *(UNICODE_STRING *)LastRebalanceQpc;
      if ( Pool2->Buffer )
      {
        Pool2->Buffer = &Pool2[1].Length;
        memmove(&Pool2[1], *(const void **)(LastRebalanceQpc + 8), *(unsigned __int16 *)(LastRebalanceQpc + 2));
      }
      *pImageFileName = v6;
      return 0;
    }
    else
    {
      return STATUS_NO_MEMORY;
    }
  }
  return result;
}
