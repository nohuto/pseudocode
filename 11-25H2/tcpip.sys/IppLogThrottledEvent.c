/*
 * XREFs of IppLogThrottledEvent
 * Callers:
 *     IppReassemblyFindLocation
 * Callees:
 *     <none>
 */

void __fastcall IppLogThrottledEvent(__int64 a1, __int64 a2, volatile signed __int64 *a3)
{
  signed __int64 v3; // rax
  volatile signed __int64 v4; // rtt
  _OWORD *ErrorLogEntry; // rax

  while ( 1 )
  {
    v3 = *a3;
    if ( *a3 )
    {
      if ( v3 > *(_QWORD *)&SharedUserData.SystemTime.LowPart - 864000000000LL )
      {
        break;
      }
    }
    v4 = *a3;
    if ( v4 == _InterlockedCompareExchange64(a3, *(signed __int64 *)&SharedUserData.SystemTime.LowPart, v3) )
    {
      ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
      if ( ErrorLogEntry )
      {
        *ErrorLogEntry = 0LL;
        ErrorLogEntry[1] = 0LL;
        ErrorLogEntry[2] = 0LL;
        *((_DWORD *)ErrorLogEntry + 3) = -2147479442;
        IoWriteErrorLogEntry(ErrorLogEntry);
      }
      return;
    }
  }
}
