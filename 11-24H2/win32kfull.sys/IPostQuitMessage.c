/*
 * XREFs of IPostQuitMessage
 * Callers:
 *     ?TerminateDesktopThreads@@YAXXZ
 *     _PostQuitMessage
 *     xxxSwitchDesktop
 * Callees:
 *     SetWakeBit
 */

__int64 __fastcall IPostQuitMessage(__int64 a1, int a2)
{
  EtwTraceWakePump(a1, 0LL, 18LL);
  _InterlockedOr((volatile signed __int32 *)(a1 + 536), 0x40000000u);
  *(_DWORD *)(a1 + 632) = a2;
  SetWakeBit(a1, 0x108u);
  return 1LL;
}
