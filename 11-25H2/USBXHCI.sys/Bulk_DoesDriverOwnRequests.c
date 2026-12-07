/*
 * XREFs of Bulk_DoesDriverOwnRequests
 * Callers:
 *     Bulk_Cleanup
 * Callees:
 *     <none>
 */

bool __fastcall Bulk_DoesDriverOwnRequests(_QWORD *a1)
{
  return (_QWORD *)a1[47] != a1 + 47 || (_QWORD *)a1[49] != a1 + 49 || (_QWORD *)a1[51] != a1 + 51;
}
