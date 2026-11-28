/*
 * XREFs of InetLogThrottledPortPoolEvent @ 0x140124734
 * Callers:
 *     InetAcquireWildcardPortUnderLock @ 0x140082050 (InetAcquireWildcardPortUnderLock.c)
 *     TcpSelectWildcardPort @ 0x14014F598 (TcpSelectWildcardPort.c)
 * Callees:
 *     <none>
 */

void __fastcall InetLogThrottledPortPoolEvent(int a1, volatile signed __int64 *a2)
{
  signed __int64 v3; // r8
  signed __int64 v4; // rax
  volatile signed __int64 v5; // rtt
  _OWORD *ErrorLogEntry; // rax

  v3 = MEMORY[0xFFFFF78000000014];
  while ( 1 )
  {
    v4 = *a2;
    if ( *a2 )
    {
      if ( v4 > v3 - 864000000000LL )
        break;
    }
    v5 = *a2;
    if ( v5 == _InterlockedCompareExchange64(a2, v3, v4) )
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
