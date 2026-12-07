/*
 * XREFs of FsRtlCancellableWaitForSingleObject
 * Callers:
 *     FsRtlpWaitOnIrp
 * Callees:
 *     KeQueryTimeIncrement
 *     KeWaitForSingleObject
 */

NTSTATUS __stdcall FsRtlCancellableWaitForSingleObject(PVOID Object, PLARGE_INTEGER Timeout, PIRP Irp)
{
  LONGLONG QuadPart; // rbx
  NTSTATUS result; // eax

  QuadPart = 0LL;
  if ( Timeout )
  {
    QuadPart = Timeout->QuadPart;
    if ( Timeout->QuadPart < 0 )
    {
      QuadPart = SharedUserData.TickCountQuad - Timeout->QuadPart / KeQueryTimeIncrement();
    }
  }
  while ( 1 )
  {
    result = KeWaitForSingleObject(Object, Executive, 0, 1u, Timeout);
    if ( result != STATUS_ALERTED )
    {
      break;
    }
    if ( (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) != 0 )
    {
      return STATUS_THREAD_IS_TERMINATING;
    }
    if ( Irp && Irp->Cancel )
    {
      return STATUS_CANCELLED;
    }
    if ( Timeout )
    {
      if ( Timeout->QuadPart >= 0 )
      {
        if ( *(__int64 *)&SharedUserData.SystemTime.LowPart >= QuadPart )
        {
          return STATUS_TIMEOUT;
        }
      }
      else
      {
        if ( (__int64)SharedUserData.TickCountQuad >= QuadPart )
        {
          return STATUS_TIMEOUT;
        }
        Timeout->QuadPart = -((QuadPart - SharedUserData.TickCountQuad) * KeQueryTimeIncrement());
      }
    }
  }
  return result;
}
