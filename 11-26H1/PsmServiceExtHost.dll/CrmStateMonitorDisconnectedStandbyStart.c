/*
 * XREFs of CrmStateMonitorDisconnectedStandbyStart
 * Callers:
 *     CrmStateMonitorStart
 * Callees:
 *     CrmRegisterToStateMonitor
 *     CrmStateMonitorStateSizeGet
 *     memcpy_0
 */

__int64 __fastcall CrmStateMonitorDisconnectedStandbyStart(__int64 a1, void *a2)
{
  _DWORD *v2; // rax
  int v5; // ecx
  unsigned int v6; // eax
  __int64 result; // rax

  v2 = (_DWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 40) = a1 + 56;
  v5 = *(_DWORD *)a1;
  *v2 = 0;
  v6 = CrmStateMonitorStateSizeGet(v5);
  memcpy_0(a2, *(const void **)(a1 + 40), v6);
  result = CrmRegisterToStateMonitor(a1 + 64, 8LL);
  if ( (int)result >= 0 )
  {
    return CrmRegisterToStateMonitor(a1 + 88, 30LL);
  }
  return result;
}
