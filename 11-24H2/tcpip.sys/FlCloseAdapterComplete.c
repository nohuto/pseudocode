/*
 * XREFs of FlCloseAdapterComplete
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall FlCloseAdapterComplete(_KEVENT *a1)
{
  a1[8].Header.Lock = 0;
  return KeSetEvent(a1 + 7, 0, 0);
}
