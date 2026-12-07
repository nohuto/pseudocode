/*
 * XREFs of ?GetBindSources@BindState@Ndis@@QEBAKXZ
 * Callers:
 *     ndisEtwCaptureMiniportFilterList
 *     ndisEtwCaptureMiniportProtocolList
 * Callees:
 *     <none>
 */

__int64 __fastcall Ndis::BindState::GetBindSources(Ndis::BindState *this)
{
  return this->m_bindSources;
}
