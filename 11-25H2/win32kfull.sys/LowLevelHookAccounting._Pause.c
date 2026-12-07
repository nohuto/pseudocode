/*
 * XREFs of ?_Pause@LowLevelHookAccounting@@AEAAXXZ
 * Callers:
 *     ??0DispatchScope@LowLevelHookAccounting@@QEAA@XZ
 *     ??1LowLevelHookAccounting@@QEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall LowLevelHookAccounting::_Pause(LowLevelHookAccounting *this)
{
  *(_QWORD *)(*(_QWORD *)this + 1664LL) = 0LL;
  *((_QWORD *)this + 5) += *(_QWORD *)&KeQueryPerformanceCounter(0LL) - *((_QWORD *)this + 4);
}
