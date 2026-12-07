/*
 * XREFs of ?WakeMTForMidmanipulationUpdateIfNecessary@CManipulationManager@@QEAAXXZ
 * Callers:
 *     ?SetTemporaryConfiguration@CInteraction@@UEAAJW4TemporaryConfigurationAxis@@W4Enum@InteractionConfigurationUpdateType@@_NU?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CManipulationManager::WakeMTForMidmanipulationUpdateIfNecessary(CManipulationManager *this)
{
  if ( dword_18044C210 )
  {
    SetEvent(CManipulationManager::s_rghWaitEvents);
  }
}
