/*
 * XREFs of UdpNlClientIndicateWakeEvent @ 0x140128E60
 * Callers:
 *     <none>
 * Callees:
 *     InetWakeIsValidWakePort @ 0x140124148 (InetWakeIsValidWakePort.c)
 */

void __fastcall UdpNlClientIndicateWakeEvent(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  if ( a2 == 1
    && *(_BYTE *)(a5 + 56) != 1
    && *(_DWORD *)(a5 + 48) == 17
    && InetWakeIsValidWakePort(*(_WORD *)(a5 + 54), (KSPIN_LOCK *)UdpWakePortPool) )
  {
    *(_BYTE *)(a5 + 56) = 1;
  }
}
