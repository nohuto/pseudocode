/*
 * XREFs of IopCancelAlertedRequest
 * Callers:
 *     IopParseDevice
 *     IopSynchronousApiServiceTail
 *     IopWaitForSynchronousIo
 *     IopWaitForSynchronousIoEvent
 *     IoSetInformation
 *     NtQueryInformationFile
 *     NtSetInformationFile
 * Callees:
 *     IoCancelIrp
 *     KeDelayExecutionThread
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

char __fastcall IopCancelAlertedRequest(_DWORD *Object, PIRP Irp)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v5; // rdx
  char result; // al
  __int64 v7; // rdx
  char v8; // si
  LARGE_INTEGER Interval; // [rsp+40h] [rbp+8h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  v5 = 1LL;
  __writecr8(1uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
  }
  if ( Object[1] )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v5) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  else
  {
    result = IoCancelIrp(Irp);
    v8 = result;
    if ( KiIrqlFlags )
    {
      LOBYTE(v7) = CurrentIrql;
      result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
    }
    __writecr8(CurrentIrql);
    if ( v8 )
    {
      Interval.QuadPart = -100000LL;
      while ( !Object[1] )
      {
        result = KeDelayExecutionThread(0, 0, &Interval);
      }
    }
    else
    {
      return KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
    }
  }
  return result;
}
