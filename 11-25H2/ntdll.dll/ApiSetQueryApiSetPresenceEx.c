/*
 * XREFs of ApiSetQueryApiSetPresenceEx
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetQuerySchemaInfo
 */

BOOL ApiSetQueryApiSetPresenceEx(PCUNICODE_STRING Namespace, PBOOLEAN IsInSchema, PBOOLEAN Present)
{
  return ApiSetQuerySchemaInfo(
           (__int64)NtCurrentPeb()->ApiSetMap,
           &Namespace->Length,
           (bool *)IsInSchema,
           (bool *)Present);
}
