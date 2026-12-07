/*
 * XREFs of ?IsWaitingForChannelEvent@CApplicationChannel@DirectComposition@@QEAA_NXZ
 * Callers:
 *     ?ShouldDefer@CBatch@DirectComposition@@QEAA_N_KPEA_NPEAW4DeferReason@12@@Z
 * Callees:
 *     ?IsSignaled@CEvent@DirectComposition@@QEAA_NXZ
 */

bool __fastcall DirectComposition::CApplicationChannel::IsWaitingForChannelEvent(
        DirectComposition::CApplicationChannel *this)
{
  if ( *((_BYTE *)this + 267) && DirectComposition::CEvent::IsSignaled(*((DirectComposition::CEvent **)this + 29)) )
  {
    KeResetEvent(*(PRKEVENT *)(*((_QWORD *)this + 29) + 8LL));
    *((_BYTE *)this + 267) = 0;
  }
  return *((_BYTE *)this + 267);
}
