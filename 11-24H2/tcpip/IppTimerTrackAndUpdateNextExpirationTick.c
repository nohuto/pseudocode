/*
 * XREFs of IppTimerTrackAndUpdateNextExpirationTick @ 0x140044010
 * Callers:
 *     Ipv6pInterfaceSetGetNextExpirationTick @ 0x140043150 (Ipv6pInterfaceSetGetNextExpirationTick.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppTimerTrackAndUpdateNextExpirationTick(__int64 a1, char a2, int *a3, int a4)
{
  int v4; // r10d
  __int64 result; // rax

  v4 = *a3;
  result = a1;
  if ( a4 && (!v4 || a4 - v4 < 0) )
  {
    *a3 = a4;
    *(_DWORD *)(a1 + 23000) = 0;
  }
  if ( *a3 == a4 )
    *(_DWORD *)(a1 + 23000) |= 1 << a2;
  return result;
}
