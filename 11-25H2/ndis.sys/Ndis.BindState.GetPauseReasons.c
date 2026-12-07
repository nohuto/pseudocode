/*
 * XREFs of ?GetPauseReasons@BindState@Ndis@@QEBAKXZ
 * Callers:
 *     ndisEtwCaptureMiniportFilterList
 *     ndisEtwCaptureMiniportProtocolList
 * Callees:
 *     <none>
 */

__int64 __fastcall Ndis::BindState::GetPauseReasons(Ndis::BindState *this)
{
  return this->m_pauseReasons;
}
