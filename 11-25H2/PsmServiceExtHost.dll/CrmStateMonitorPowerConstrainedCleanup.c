/*
 * XREFs of CrmStateMonitorPowerConstrainedCleanup
 * Callers:
 *     CrmStateMonitorCleanup
 * Callees:
 *     CrmStateMonitorListenerRemove
 */

_QWORD *__fastcall CrmStateMonitorPowerConstrainedCleanup(__int64 a1)
{
  _QWORD *result; // rax

  if ( *(_QWORD *)(a1 + 104) != a1 + 104 )
  {
    CrmStateMonitorListenerRemove(qword_1800EA970);
  }
  result = (_QWORD *)(a1 + 128);
  if ( (_QWORD *)*result != result )
  {
    return (_QWORD *)CrmStateMonitorListenerRemove(qword_1800EAA08);
  }
  return result;
}
