/*
 * XREFs of ?GetMetrics@BadgeWindow@@UEAA?AUBadgeWindowMetrics@@XZ @ 0x1801DC480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall BadgeWindow::GetMetrics(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = a2;
  *(_OWORD *)a2 = xmmword_18045EC80;
  *(_OWORD *)(a2 + 16) = xmmword_18045EC90;
  *(_QWORD *)(a2 + 32) = 0xA0000000ALL;
  return result;
}
