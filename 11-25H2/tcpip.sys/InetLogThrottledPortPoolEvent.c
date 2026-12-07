/*
 * XREFs of InetLogThrottledPortPoolEvent
 * Callers:
 *     InetAcquireWildcardPortUnderLock
 *     TcpSelectWildcardPort
 * Callees:
 *     <none>
 */

void __fastcall InetLogThrottledPortPoolEvent(int a1, volatile signed __int64 *a2)
{
  signed __int64 v3; // rax
  volatile signed __int64 v4; // rtt
  _OWORD *ErrorLogEntry; // rax

  while ( 1 )
  {
    v3 = *a2;
    if ( *a2 )
    {
      if ( v3 > *(_QWORD *)&SharedUserData.SystemTime.LowPart - 864000000000LL )
      {
        break;
      }
    }
    v4 = *a2;
    if ( v4 == _InterlockedCompareExchange64(a2, *(signed __int64 *)&SharedUserData.SystemTime.LowPart, v3) )
    {
      ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
      if ( ErrorLogEntry )
      {
        *ErrorLogEntry = 0LL;
        ErrorLogEntry[1] = 0LL;
        ErrorLogEntry[2] = 0LL;
        *((_DWORD *)ErrorLogEntry + 3) = a1;
        IoWriteErrorLogEntry(ErrorLogEntry);
      }
      return;
    }
  }
}
