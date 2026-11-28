/*
 * XREFs of FlOpenAdapterComplete @ 0x14019A3B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall FlOpenAdapterComplete(struct _KEVENT *a1, LONG a2)
{
  a1[8].Header.LockNV = a2;
  return KeSetEvent(a1 + 7, 0, 0);
}
