/*
 * XREFs of CrmStateMonitorCompositeTestStart
 * Callers:
 *     CrmStateMonitorStart
 * Callees:
 *     CrmRegisterToStateMonitor
 *     CrmStateMonitorStateSizeGet
 *     memcpy_0
 */

__int64 __fastcall CrmStateMonitorCompositeTestStart(__int64 a1, void *a2)
{
  const void *v2; // rbx
  unsigned int v5; // eax
  __int64 result; // rax

  v2 = (const void *)(a1 + 56);
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 40) = a1 + 56;
  v5 = CrmStateMonitorStateSizeGet(*(_DWORD *)a1);
  memcpy_0(a2, v2, v5);
  result = CrmRegisterToStateMonitor(a1 + 64, 0LL);
  if ( (int)result >= 0 )
  {
    return CrmRegisterToStateMonitor(a1 + 96, 1LL);
  }
  return result;
}
