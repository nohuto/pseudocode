/*
 * XREFs of IpDeregisterPhysicalInterfaceChangeNotification
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext
 */

void __fastcall IpDeregisterPhysicalInterfaceChangeNotification(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  *(_BYTE *)(v1 + 51) = 0;
  IppDereferenceNsiClientContext(*(_QWORD *)(v1 + 32));
}
