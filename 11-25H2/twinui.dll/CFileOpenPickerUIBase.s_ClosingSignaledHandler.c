/*
 * XREFs of ?s_ClosingSignaledHandler@CFileOpenPickerUIBase@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFileOpenPickerUIBase::s_ClosingSignaledHandler(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_WAIT Wait,
        TP_WAIT_RESULT WaitResult)
{
  if ( WaitResult == 258 )
  {
    SetEvent(Context);
  }
}
