/*
 * XREFs of RtlQueryApplicationKeyOption
 * Callers:
 *     LdrpInitializeExecutionOptions
 *     LdrpInitializeProcess
 * Callees:
 *     RtlQueryImageFileKeyOption
 */

NTSTATUS __fastcall RtlQueryApplicationKeyOption(
        void *a1,
        void *a2,
        wchar_t *a3,
        int a4,
        ULONG *a5,
        unsigned int a6,
        __int64 a7,
        _QWORD *a8)
{
  NTSTATUS result; // eax

  if ( a1
    && ((result = RtlQueryImageFileKeyOption(a1, a3, a4, a5, a6, 0LL), ((result + 0x80000000) & 0x80000000) != 0)
     || result == STATUS_BUFFER_OVERFLOW) )
  {
    if ( a8 )
    {
      *a8 = a1;
    }
  }
  else if ( a2
         && ((result = RtlQueryImageFileKeyOption(a2, a3, a4, a5, a6, 0LL), ((result + 0x80000000) & 0x80000000) != 0)
          || result == STATUS_BUFFER_OVERFLOW) )
  {
    if ( a8 )
    {
      *a8 = a2;
    }
  }
  else
  {
    return STATUS_INVALID_PARAMETER;
  }
  return result;
}
