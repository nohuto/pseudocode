/*
 * XREFs of _anonymous_namespace_::SGCINPUTMGRg_pInputManager_CInputManager___::operator_bool
 * Callers:
 *     ?ClearPointerListEntries@CInputManager@@SAXI@Z
 *     ?CreateInputQueue@CInputSink@@CAJAEBUCOMPOSITION_INPUT_QUEUE@@AEBW4CompositionInputFlags@@PEAPEAVIInputQueue@@@Z
 *     ?OwnsPointerId@CInputManager@@SA_NII@Z
 *     ?UpdatePointerCapture@CInputManager@@SAJII@Z
 * Callees:
 *     <none>
 */

bool anonymous_namespace_::SGCINPUTMGRg_pInputManager_CInputManager___::operator_bool()
{
  return *(_QWORD *)W32GetUserInputMgrSessionState() != 0LL;
}
