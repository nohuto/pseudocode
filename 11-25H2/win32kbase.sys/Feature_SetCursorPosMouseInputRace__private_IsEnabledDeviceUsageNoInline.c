/*
 * XREFs of Feature_SetCursorPosMouseInputRace__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?ExecuteMoveMouseWindowManagement@CMouseProcessor@@QEAAXXZ
 *     ?MoveMouseWindowManagement@CMouseProcessor@@QEAAXW4_GenerateMoveOptions@@PEBUtagPOINT@@@Z
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 * Callees:
 *     Feature_SetCursorPosMouseInputRace__private_IsEnabledFallback
 */

__int64 Feature_SetCursorPosMouseInputRace__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SetCursorPosMouseInputRace__private_featureState & 0x10) != 0 )
  {
    return Feature_SetCursorPosMouseInputRace__private_featureState & 1;
  }
  else
  {
    return Feature_SetCursorPosMouseInputRace__private_IsEnabledFallback(
             (unsigned int)Feature_SetCursorPosMouseInputRace__private_featureState,
             3);
  }
}
