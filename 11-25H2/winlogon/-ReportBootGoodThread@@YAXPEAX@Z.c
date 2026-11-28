/*
 * XREFs of ?ReportBootGoodThread@@YAXPEAX@Z @ 0x1400A49A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall ReportBootGoodThread(LPVOID a1)
{
  return NotifyBootConfigStatus(1);
}
