/*
 * XREFs of SeAuditHeaderRequired
 * Callers:
 *     ObpAllocateObject
 * Callees:
 *     <none>
 */

bool __fastcall SeAuditHeaderRequired(POBJECT_TYPE *a1)
{
  return a1 == IoFileObjectType && (byte_140F04CC2 || byte_140F04CDA || byte_140F04CC3 || byte_140F04CDB);
}
