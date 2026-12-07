/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@UState@TODWorkQueue@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1State@TODWorkQueue@@QEAA@XZ
 */

void __fastcall std::_Ref_count_obj2<TODWorkQueue::State>::_Destroy(__int64 a1)
{
  TODWorkQueue::State::~State((_RTL_CRITICAL_SECTION *)(a1 + 16));
}
