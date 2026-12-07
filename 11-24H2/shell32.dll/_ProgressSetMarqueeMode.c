/*
 * XREFs of _ProgressSetMarqueeMode
 * Callers:
 *     ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall ProgressSetMarqueeMode(HWND a1, int a2)
{
  SendMessageW(a1, 0x40Au, a2, 0LL);
  return SHSetWindowBits((__int64)a1, 4294967280LL, 8LL, a2 != 0 ? 8 : 0);
}
