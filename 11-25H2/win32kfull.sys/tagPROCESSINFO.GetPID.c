/*
 * XREFs of ?GetPID@tagPROCESSINFO@@QEBAKXZ
 * Callers:
 *     xxxProcessNotifyWinEvent
 *     zzzAttachThreadInput
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall tagPROCESSINFO::GetPID(PEPROCESS *this)
{
  return (unsigned __int64)PsGetProcessId(*this) & 0xFFFFFFFC;
}
