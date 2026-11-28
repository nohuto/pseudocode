/*
 * XREFs of IpDeregisterEchoRequestChangeNotification @ 0x14003CFF0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x14003D59C (IppDereferenceNsiClientContext.c)
 */

__int64 __fastcall IpDeregisterEchoRequestChangeNotification(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  *(_BYTE *)(v1 + 48) = 0;
  return IppDereferenceNsiClientContext(*(_QWORD *)(v1 + 32));
}
