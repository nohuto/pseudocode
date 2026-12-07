/*
 * XREFs of EtwGetKernelTraceTimestamp
 * Callers:
 *     CmCreateKey
 *     CmKtmNotification
 *     CmOpenKey
 *     CmpCloseKeyObject
 *     CmpReplicateKeyToVirtual
 *     CmpSecurityMethod
 *     HvcallInitiateHypercall
 *     HvlSendSyntheticClusterIpi
 *     HvlUpdatePerformanceStateCountersForLp
 *     IopTimerDispatch
 *     KeDisableTimer2
 *     KeFlushIoBuffers
 *     KiExpireTimer2
 *     KiFinalizeTimer2Disablement
 *     KiHvInterruptSubDispatch
 *     KiInterruptSubDispatch
 *     KiInterruptSubDispatchNoLock
 *     KiInvokeInterruptServiceRoutine
 *     KiIpiSendRequest
 *     KiScanInterruptObjectList
 *     KiVmbusInterruptSubDispatch
 *     NtDeleteKey
 *     NtDeleteValueKey
 *     NtEnumerateKey
 *     NtEnumerateValueKey
 *     NtFlushKey
 *     NtQueryKey
 *     NtQueryMultipleValueKey
 *     NtQueryValueKey
 *     NtSetInformationKey
 *     NtSetValueKey
 * Callees:
 *     EtwpGetHostPerfCounter
 *     KeQueryPerformanceCounter
 *     RtlGetSystemTimePrecise
 */

unsigned __int64 __fastcall EtwGetKernelTraceTimestamp(LARGE_INTEGER *a1, unsigned int a2)
{
  unsigned __int64 v2; // r11
  int v4; // ebx
  unsigned int v5; // r8d
  bool i; // zf
  __int64 v7; // r10
  __int64 v8; // rdx
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int64 result; // rax

  v2 = a2;
  v4 = 0;
  if ( qword_140FD0C80 )
  {
    v5 = *(_DWORD *)(qword_140FD0C80 + 4520);
    for ( i = !_BitScanForward((unsigned int *)&v7, v5); !i; i = !_BitScanForward((unsigned int *)&v7, v5) )
    {
      v5 &= v5 - 1;
      v8 = qword_140FD0C80 + 32LL * (unsigned int)v7 + 4556;
      if ( v8 && ((unsigned int)v2 & *(_DWORD *)(v8 + 4 * (v2 >> 29)) & 0x1FFFFFFF) != 0 )
      {
        v4 |= 1 << *(_BYTE *)(qword_140FD0C80 + 2 * v7 + 4505);
      }
    }
    if ( (v4 & 2) == 0 )
    {
      PerformanceCounter.QuadPart = 0LL;
      goto LABEL_9;
    }
  }
  else
  {
    LOBYTE(v4) = 30;
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
LABEL_9:
  *a1 = PerformanceCounter;
  if ( (v4 & 4) != 0 )
  {
    result = RtlGetSystemTimePrecise();
  }
  else
  {
    result = 0LL;
  }
  a1[1].QuadPart = result;
  if ( (v4 & 8) != 0 )
  {
    result = __rdtsc();
    a1[2].QuadPart = result;
  }
  else
  {
    a1[2].QuadPart = 0LL;
  }
  if ( (v4 & 0x10) != 0 )
  {
    result = EtwpGetHostPerfCounter();
    a1[3].QuadPart = result;
  }
  else
  {
    a1[3].QuadPart = 0LL;
  }
  return result;
}
