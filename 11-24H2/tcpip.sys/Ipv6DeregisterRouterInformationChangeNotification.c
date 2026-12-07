/*
 * XREFs of Ipv6DeregisterRouterInformationChangeNotification
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext
 */

void __fastcall Ipv6DeregisterRouterInformationChangeNotification(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  *(_BYTE *)(v1 + 53) = 0;
  IppDereferenceNsiClientContext(*(_QWORD *)(v1 + 32));
}
