/*
 * XREFs of ApiSetQueryApiSetPresence_0
 * Callers:
 *     IsNotifyInputSinkParentedPresent
 *     IsNotifyInputSinkTransformChangedPresent
 *     IsRegisterManipulationThreadPresent
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL ApiSetQueryApiSetPresence_0(PCUNICODE_STRING Namespace, PBOOLEAN Present)
{
  return ApiSetQueryApiSetPresence(Namespace, Present);
}
