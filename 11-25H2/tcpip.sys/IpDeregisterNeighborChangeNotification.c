/*
 * XREFs of IpDeregisterNeighborChangeNotification
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext
 */

void __fastcall IpDeregisterNeighborChangeNotification(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  *(_BYTE *)(v1 + 47) = 0;
  IppDereferenceNsiClientContext(*(_QWORD *)(v1 + 32));
}
