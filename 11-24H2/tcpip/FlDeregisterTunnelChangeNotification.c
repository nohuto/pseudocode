/*
 * XREFs of FlDeregisterTunnelChangeNotification @ 0x14019F620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlDeregisterTunnelChangeNotification(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *(_BYTE *)(result + 48) = 0;
  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(result + 40) + 232LL), 0xFFFFFFFE);
  return result;
}
