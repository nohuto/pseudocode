/*
 * XREFs of ?IsSignaled@CEvent@DirectComposition@@QEAA_NXZ
 * Callers:
 *     ?IsWaitingForChannelEvent@CApplicationChannel@DirectComposition@@QEAA_NXZ
 *     ?ShouldDeferUntilEventsSignaled@CBatch@DirectComposition@@AEAA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall DirectComposition::CEvent::IsSignaled(DirectComposition::CEvent *this)
{
  void *v1; // rcx
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp+8h] BYREF

  v1 = (void *)*((_QWORD *)this + 1);
  Timeout.QuadPart = 0LL;
  return KeWaitForSingleObject(v1, UserRequest, 0, 0, &Timeout) == 0;
}
