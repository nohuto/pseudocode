/*
 * XREFs of CrmStateMonitorDelayedMonitorInitialize
 * Callers:
 *     CrmStateMonitorInitialize
 * Callees:
 *     memset_0
 */

__int64 (__fastcall *__fastcall CrmStateMonitorDelayedMonitorInitialize(__int64 a1))()
{
  __int64 (__fastcall *result)(); // rax

  memset_0((void *)(a1 + 56), 0, 0x40uLL);
  *(_QWORD *)(a1 + 96) = a1 + 88;
  *(_QWORD *)(a1 + 88) = a1 + 88;
  result = CrmStateMonitorDelayedMonitorTargetCallback;
  *(_QWORD *)(a1 + 80) = CrmStateMonitorDelayedMonitorTargetCallback;
  if ( *(_DWORD *)a1 == 27 )
  {
    *(_DWORD *)(a1 + 68) = 5;
    result = (__int64 (__fastcall *)())&CrmStateMonitorDelayedAcNotificationSequenceSeconds;
    *(_DWORD *)(a1 + 112) = 60000;
  }
  else
  {
    if ( *(_DWORD *)a1 != 44 )
    {
      return result;
    }
    *(_DWORD *)(a1 + 68) = 6;
    result = (__int64 (__fastcall *)())&CrmStateMonitorDelayedFanNotificationSequenceSeconds;
    *(_DWORD *)(a1 + 112) = 1000;
  }
  *(_QWORD *)(a1 + 72) = result;
  return result;
}
