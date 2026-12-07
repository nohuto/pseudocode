/*
 * XREFs of EtwpCaptureString
 * Callers:
 *     EtwpAcquireLoggerContext
 *     EtwpFlushTrace
 *     EtwpSetSoftRestartInformation
 *     EtwpStartLogger
 *     EtwpUpdateTrace
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     RtlCreateUnicodeString
 *     RtlInitUnicodeString
 */

__int64 __fastcall EtwpCaptureString(unsigned __int16 *a1, UNICODE_STRING *a2)
{
  unsigned int v4; // esi
  char PreviousMode; // bl
  WCHAR *Pool2; // rax
  WCHAR *v7; // rbx

  v4 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  RtlInitUnicodeString(a2, 0LL);
  if ( PreviousMode && *a1 && (*((_QWORD *)a1 + 1) & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, *a1 + 2LL, 'PwtE');
  v7 = Pool2;
  if ( !Pool2
    || (memmove(Pool2, *((const void **)a1 + 1), *a1),
        v7[(unsigned __int64)*a1 >> 1] = 0,
        !RtlCreateUnicodeString(a2, v7)) )
  {
    v4 = -1073741801;
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  return v4;
}
