/*
 * XREFs of _AudioServerInitialize_Internal_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 */

void __fastcall AudioServerInitialize_Internal_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>((void **)(a2 + 120));
}
