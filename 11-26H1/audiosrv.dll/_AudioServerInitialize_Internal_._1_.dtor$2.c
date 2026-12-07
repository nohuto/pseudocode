/*
 * XREFs of _AudioServerInitialize_Internal_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAA@XZ
 */

void __fastcall AudioServerInitialize_Internal_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  std::unique_ptr<CWatchdogTimer_Old<1>>::~unique_ptr<CWatchdogTimer_Old<1>>((void **)(a2 + 112));
}
