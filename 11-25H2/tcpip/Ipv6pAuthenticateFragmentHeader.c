/*
 * XREFs of Ipv6pAuthenticateFragmentHeader @ 0x140198630
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x14005F300 (NetioAdvanceNetBuffer.c)
 */

void __fastcall Ipv6pAuthenticateFragmentHeader(__int64 a1, struct _NET_BUFFER *a2, _BYTE *a3)
{
  __int64 v4; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0LL;
  *a3 = *(_BYTE *)NdisGetDataBuffer(a2, 8u, &v4, 1u, 0);
  NetioAdvanceNetBuffer(a2, 8u);
}
