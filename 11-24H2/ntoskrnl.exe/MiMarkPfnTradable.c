/*
 * XREFs of MiMarkPfnTradable
 * Callers:
 *     MiAllocateProcessShadow
 * Callees:
 *     MiLockPageInline
 *     MiUnlockPage
 */

__int64 __fastcall MiMarkPfnTradable(_QWORD *a1)
{
  unsigned __int8 v2; // al

  v2 = MiLockPageInline((__int64)a1);
  *a1 |= 1uLL;
  return MiUnlockPage((__int64)a1, v2);
}
