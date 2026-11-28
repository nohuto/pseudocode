/*
 * XREFs of ??1WorkerState@TODRuntime@@QEAA@XZ @ 0x18059BA90
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@UWorkerState@TODRuntime@@@std@@EEAAXXZ @ 0x18059CC90 (-_Destroy@-$_Ref_count_obj2@UWorkerState@TODRuntime@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1801928E0 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@QEAA@XZ @ 0x180509DE4 (--1-$unique_ptr@VITODScheduler@@U-$default_delete@VITODScheduler@@@std@@@std@@QEAA@XZ.c)
 */

void __fastcall TODRuntime::WorkerState::~WorkerState(TODRuntime::WorkerState *this)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx
  std::_Ref_count_base *v5; // rcx

  std::unique_ptr<ITODScheduler>::~unique_ptr<ITODScheduler>((_QWORD *)this + 8);
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 7);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 5);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 3);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v5 )
    std::_Ref_count_base::_Decwref(v5);
}
