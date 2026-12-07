/*
 * XREFs of ??1NdisWdfIdle@@QEAA@XZ
 * Callers:
 *     ?reset@?$unique_ptr@VNdisWdfIdle@@U?$KFreePoolNP@VNdisWdfIdle@@@@@wistd@@QEAAXPEAVNdisWdfIdle@@@Z
 * Callees:
 *     ?EnqueueEvent@StateMachineEngineImpl@StateMachineEngine@SmFx@@QEAAXG@Z
 */

void __fastcall NdisWdfIdle::~NdisWdfIdle(NdisWdfIdle *this)
{
  SmFx::StateMachineEngine::StateMachineEngineImpl *m_impl; // rcx

  m_impl = this->m_engine.m_impl;
  if ( m_impl )
  {
    SmFx::StateMachineEngine::StateMachineEngineImpl::EnqueueEvent(m_impl, 1u);
  }
}
