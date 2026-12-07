/*
 * XREFs of SeAdjustAccessStateForTrustLabel
 * Callers:
 *     <none>
 * Callees:
 *     SepAdjustAccessStateForConstraints
 */

void SeAdjustAccessStateForTrustLabel(
        PVOID ObjectType,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PACCESS_STATE AccessState)
{
  SepAdjustAccessStateForConstraints((__int64)ObjectType, (__int64)SecurityDescriptor, 0, (__int64)AccessState);
}
