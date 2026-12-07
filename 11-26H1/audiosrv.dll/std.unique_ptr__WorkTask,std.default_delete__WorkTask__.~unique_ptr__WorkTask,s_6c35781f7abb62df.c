/*
 * XREFs of ??1?$unique_ptr@U_WorkTask@@U?$default_delete@U_WorkTask@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CAudioSession::PostStateCheckExpirationWork_::_1_::dtor$9
 *     _CSerialWorkQueue::QueueWorkItem_::_1_::dtor$2
 * Callees:
 *     ??_G_WorkTask@@QEAAPEAXI@Z
 */

_WorkTask *__fastcall std::unique_ptr<_WorkTask>::~unique_ptr<_WorkTask>(_WorkTask **a1)
{
  _WorkTask *v1; // rcx
  _WorkTask *result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return _WorkTask::`scalar deleting destructor'(v1);
  }
  return result;
}
