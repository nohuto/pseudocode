/*
 * XREFs of SeAuditHeaderRequired
 * Callers:
 *     ObpAllocateObject
 * Callees:
 *     <none>
 */

bool __fastcall SeAuditHeaderRequired(POBJECT_TYPE *a1)
{
  return a1 == IoFileObjectType && (byte_140F04D62 || byte_140F04D7A || byte_140F04D63 || byte_140F04D7B);
}
