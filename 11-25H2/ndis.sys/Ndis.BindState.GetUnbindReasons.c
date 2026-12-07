/*
 * XREFs of ?GetUnbindReasons@BindState@Ndis@@QEBAKXZ
 * Callers:
 *     ndisEtwCaptureMiniportFilterList
 *     ndisEtwCaptureMiniportProtocolList
 * Callees:
 *     <none>
 */

__int64 __fastcall Ndis::BindState::GetUnbindReasons(Ndis::BindState *this)
{
  return this->m_unbindReasons;
}
