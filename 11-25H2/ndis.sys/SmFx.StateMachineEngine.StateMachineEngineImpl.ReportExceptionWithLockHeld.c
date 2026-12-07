/*
 * XREFs of ?ReportExceptionWithLockHeld@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAAXW4MachineException@3@GG@Z
 * Callers:
 *     ?AddEventToEventQueue@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAA_NG@Z
 *     ?ndisMDeleteMiniportBlockOnRemove@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ReportException@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAAXW4MachineException@3@GG@Z
 * Callees:
 *     ?GetStateIdFromStateIndex@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEBAGG@Z
 *     _guard_dispatch_icall
 */

void __fastcall SmFx::StateMachineEngine::StateMachineEngineImpl::ReportExceptionWithLockHeld(
        SmFx::StateMachineEngine::StateMachineEngineImpl *this,
        unsigned int a2,
        __int16 a3,
        unsigned __int16 a4)
{
  unsigned __int16 StateIdFromStateIndex; // ax
  __int64 v8; // r8
  void (__fastcall *v9)(_QWORD, _QWORD, __int64, _QWORD); // r10

  *((_DWORD *)this + 2 * *((unsigned __int8 *)this + 977) + 192) = a2;
  *((_WORD *)this + 4 * *((unsigned __int8 *)this + 977) + 386) = a3;
  *((_WORD *)this + 4 * *((unsigned __int8 *)this + 977) + 387) = a4;
  *((_BYTE *)this + 977) = (*((_BYTE *)this + 977) + 1) & 7;
  KeReleaseSpinLock((PKSPIN_LOCK)this + 125, *((_BYTE *)this + 1009));
  if ( *((_QWORD *)this + 115) )
  {
    StateIdFromStateIndex = SmFx::StateMachineEngine::StateMachineEngineImpl::GetStateIdFromStateIndex(this, a4);
    v9(*((_QWORD *)this + 112), a2, v8, StateIdFromStateIndex);
  }
}
