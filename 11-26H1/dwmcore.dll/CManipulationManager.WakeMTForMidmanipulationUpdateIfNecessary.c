/*
 * XREFs of ?WakeMTForMidmanipulationUpdateIfNecessary@CManipulationManager@@QEAAXXZ
 * Callers:
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 *     ?SetTemporaryConfiguration@CInteraction@@UEAAJW4TemporaryConfigurationAxis@@W4Enum@InteractionConfigurationUpdateType@@_NU?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CManipulationManager::WakeMTForMidmanipulationUpdateIfNecessary(CManipulationManager *this)
{
  if ( dword_1803F7B50 )
  {
    SetEvent(CManipulationManager::s_rghWaitEvents);
  }
}
