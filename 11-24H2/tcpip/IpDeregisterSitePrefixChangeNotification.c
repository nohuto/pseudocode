/*
 * XREFs of IpDeregisterSitePrefixChangeNotification @ 0x140179200
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x14003D59C (IppDereferenceNsiClientContext.c)
 */

void __fastcall IpDeregisterSitePrefixChangeNotification(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  *(_BYTE *)(v1 + 52) = 0;
  IppDereferenceNsiClientContext(*(_QWORD *)(v1 + 32));
}
