/*
 * XREFs of InetWakeIsValidWakePort @ 0x140124148
 * Callers:
 *     TcpNlClientIndicateWakeEvent @ 0x1401240F0 (TcpNlClientIndicateWakeEvent.c)
 *     UdpNlClientIndicateWakeEvent @ 0x140128E60 (UdpNlClientIndicateWakeEvent.c)
 * Callees:
 *     <none>
 */

bool __fastcall InetWakeIsValidWakePort(__int16 a1, KSPIN_LOCK *a2)
{
  KIRQL v4; // al
  KSPIN_LOCK *v5; // r8
  KSPIN_LOCK *v6; // r9
  bool v7; // bl

  v4 = KeAcquireSpinLockRaiseToDpc(a2);
  v5 = a2 + 2;
  v6 = 0LL;
  while ( 1 )
  {
    v5 = (KSPIN_LOCK *)*v5;
    if ( v5 == a2 + 2 )
      break;
    if ( a1 == *((_WORD *)v5 + 14) )
    {
      v6 = v5;
      break;
    }
  }
  v7 = v6 != 0LL;
  KeReleaseSpinLock(a2, v4);
  return v7;
}
