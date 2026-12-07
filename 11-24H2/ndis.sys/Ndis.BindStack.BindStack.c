/*
 * XREFs of ??0BindStack@Ndis@@QEAA@XZ
 * Callers:
 *     ??0_NDIS_MINIPORT_BLOCK@@QEAA@XZ
 * Callees:
 *     ??0BindState@Ndis@@QEAA@XZ
 */

Ndis::BindStack *__fastcall Ndis::BindStack::BindStack(Ndis::BindStack *this)
{
  Ndis::BindStack *result; // rax

  *(_QWORD *)&this->Protocols.m_bufferSize = 0LL;
  this->Protocols._p = 0LL;
  *(_QWORD *)&this->Filters.m_bufferSize = 0LL;
  this->Filters._p = 0LL;
  Ndis::BindState::BindState(&this->Miniport);
  result = this;
  this->ChangeEpoch = 0;
  return result;
}
