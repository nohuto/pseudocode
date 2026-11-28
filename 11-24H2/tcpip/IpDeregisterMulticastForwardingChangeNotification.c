/*
 * XREFs of IpDeregisterMulticastForwardingChangeNotification @ 0x1401844C0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x14003D59C (IppDereferenceNsiClientContext.c)
 */

void __fastcall IpDeregisterMulticastForwardingChangeNotification(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  *(_BYTE *)(v1 + 49) = 0;
  IppDereferenceNsiClientContext(*(_QWORD *)(v1 + 32));
}
