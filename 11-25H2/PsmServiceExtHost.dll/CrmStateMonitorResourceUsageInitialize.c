/*
 * XREFs of CrmStateMonitorResourceUsageInitialize
 * Callers:
 *     CrmStateMonitorInitialize
 * Callees:
 *     memset_0
 */

__int64 (__fastcall *__fastcall CrmStateMonitorResourceUsageInitialize(__int64 a1))()
{
  __int64 (__fastcall *result)(); // rax

  result = (__int64 (__fastcall *)())memset_0((void *)(a1 + 56), 0, 0x48uLL);
  if ( *(_DWORD *)a1 == 29 )
  {
    *(_QWORD *)(a1 + 80) = a1 + 72;
    *(_QWORD *)(a1 + 72) = a1 + 72;
    result = CrmStateMonitorResourceUsageLocalPollCSCallback;
  }
  else
  {
    if ( *(_DWORD *)a1 != 43 )
    {
      return result;
    }
    *(_QWORD *)(a1 + 80) = a1 + 72;
    *(_QWORD *)(a1 + 72) = a1 + 72;
    result = CrmStateMonitorResourceUsageIsolatedPollCSCallback;
  }
  *(_QWORD *)(a1 + 64) = result;
  return result;
}
