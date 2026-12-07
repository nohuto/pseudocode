/*
 * XREFs of MiCreatePteWsle
 * Callers:
 *     <none>
 * Callees:
 *     MiWriteWsle
 */

__int64 __fastcall MiCreatePteWsle(__int64 a1, _QWORD *a2, int a3)
{
  if ( a3 < 1 && (*a2 & 1) != 0 )
  {
    MiWriteWsle(a1, (__int64)((_QWORD)a2 << 25) >> 16, 9u);
  }
  return 0LL;
}
