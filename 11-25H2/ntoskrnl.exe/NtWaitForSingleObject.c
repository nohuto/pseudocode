/*
 * XREFs of NtWaitForSingleObject
 * Callers:
 *     PfSnGetSectionObject
 *     PfSnPrefetchFileMetadata
 *     SepRmCallLsa
 * Callees:
 *     ObWaitForSingleObject
 */

NTSTATUS NtWaitForSingleObject(HANDLE Handle, BOOLEAN Alertable, PLARGE_INTEGER Timeout)
{
  char PreviousMode; // dl
  __int64 v5; // rax
  __int64 v7; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( Timeout && PreviousMode )
  {
    v5 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)Timeout < 0x7FFFFFFF0000LL )
    {
      v5 = (__int64)Timeout;
    }
    v7 = *(_QWORD *)v5;
    Timeout = (PLARGE_INTEGER)&v7;
  }
  return ObWaitForSingleObject((ULONG_PTR)Handle, PreviousMode, PreviousMode, Alertable, Timeout);
}
