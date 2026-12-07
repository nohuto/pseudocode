/*
 * XREFs of ?WorkCallback@CWorkFifo@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessWorkItem@CWorkFifo@@AEAAXXZ
 */

void __fastcall CWorkFifo::WorkCallback(PTP_CALLBACK_INSTANCE Instance, wil::details **Context, PTP_WORK Work)
{
  CWorkFifo::ProcessWorkItem(Context);
}
