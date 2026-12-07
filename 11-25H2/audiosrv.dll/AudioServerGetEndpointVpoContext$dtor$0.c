/*
 * XREFs of AudioServerGetEndpointVpoContext$dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 */

void __fastcall AudioServerGetEndpointVpoContext_dtor_0(__int64 a1, __int64 a2)
{
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>((void **)(a2 + 72));
}
