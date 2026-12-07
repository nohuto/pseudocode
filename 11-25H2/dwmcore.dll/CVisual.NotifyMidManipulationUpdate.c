/*
 * XREFs of ?NotifyMidManipulationUpdate@CVisual@@AEAAXW4MidManipulationUpdateType@@PEAV1@@Z
 * Callers:
 *     ?SetInteraction@CVisual@@IEAAJPEAVCInteraction@@@Z
 * Callees:
 *     ?GetInteractionInternal@CVisual@@QEBAPEAVCInteraction@@XZ
 *     ?GetTotalNumContacts@CInteraction@@AEBAIXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueueMidManipulationUpdate@CManipulationManager@@IEAAJW4MidManipulationUpdateType@@PEAVCVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

void __fastcall CVisual::NotifyMidManipulationUpdate(__int64 a1, unsigned int a2, CVisual *a3)
{
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rsi
  CInteraction *InteractionInternal; // rax
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  if ( (*((_BYTE *)a3 + 105) & 0x20) == 0 )
  {
    if ( a2 != 1 )
    {
      return;
    }
    InteractionInternal = CVisual::GetInteractionInternal(a3);
    if ( !InteractionInternal || !(unsigned int)CInteraction::GetTotalNumContacts(InteractionInternal) )
    {
      return;
    }
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  v10 = 0LL;
  v6 = *(_QWORD *)(a1 + 24);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
  v7 = *(_QWORD *)(v6 + 680);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v8 = *(_QWORD *)(v6 + 680);
    if ( v8 )
    {
      CManipulationManager::QueueMidManipulationUpdate(v8, a2, (__int64)a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
}
