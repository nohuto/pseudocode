/*
 * XREFs of FlDeregisterTeredoChangeNotification
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlDeregisterTeredoChangeNotification(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *(_BYTE *)(result + 49) = 0;
  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(result + 40) + 232LL), 0xFFFFFFFE);
  return result;
}
