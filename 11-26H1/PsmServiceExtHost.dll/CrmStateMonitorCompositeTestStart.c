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
  _DWORD *v2; // rbx
  int v5; // ecx
  unsigned int v6; // eax
  __int64 result; // rax

  v2 = (_DWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 40) = a1 + 56;
  v5 = *(_DWORD *)a1;
  *v2 = 0;
  v6 = CrmStateMonitorStateSizeGet(v5);
  memcpy_0(a2, v2, v6);
  result = CrmRegisterToStateMonitor(a1 + 64, 0LL);
  if ( (int)result >= 0 )
  {
    return CrmRegisterToStateMonitor(a1 + 96, 1LL);
  }
  return result;
}
