/*
 * XREFs of InetTlNotifyDetachClient @ 0x1401B5440
 * Callers:
 *     <none>
 * Callees:
 *     InetDeleteClient @ 0x1401B5634 (InetDeleteClient.c)
 */

__int64 __fastcall InetTlNotifyDetachClient(__int64 a1)
{
  InetDeleteClient(a1, *(_QWORD *)(a1 + 64));
  return 259LL;
}
