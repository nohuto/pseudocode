/*
 * XREFs of Ipv6DeregisterRouterInformationChangeNotification @ 0x140194A70
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x14003D59C (IppDereferenceNsiClientContext.c)
 */

void __fastcall Ipv6DeregisterRouterInformationChangeNotification(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  *(_BYTE *)(v1 + 53) = 0;
  IppDereferenceNsiClientContext(*(_QWORD *)(v1 + 32));
}
