/*
 * XREFs of RtlCopyLuid
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RtlCopyLuid(PLUID DestinationLuid, PLUID SourceLuid)
{
  *DestinationLuid = *SourceLuid;
}
