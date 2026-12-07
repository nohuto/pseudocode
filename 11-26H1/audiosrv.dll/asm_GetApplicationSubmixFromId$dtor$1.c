/*
 * XREFs of asm_GetApplicationSubmixFromId$dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAA@XZ
 */

void __fastcall asm_GetApplicationSubmixFromId_dtor_1(__int64 a1, __int64 a2)
{
  std::unique_ptr<CWatchdogTimer_Old<1>>::~unique_ptr<CWatchdogTimer_Old<1>>((void **)(a2 + 48));
}
