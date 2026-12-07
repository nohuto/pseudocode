/*
 * XREFs of PopDirectedDripsEngage
 * Callers:
 *     PopDirectedDripsNotify
 * Callees:
 *     PopDirectedDripsNotifyAppsAndServices
 *     PopDirectedDripsQueryEnabledMitigations
 *     PopFxClearDirectedDripsCandidateDeviceList
 */

void __fastcall PopDirectedDripsEngage(__int64 a1, char a2)
{
  if ( a2 )
  {
    _InterlockedOr((volatile signed __int32 *)&PopDirectedDripsState, 0xA00u);
    PopDirectedDripsNotifyAppsAndServices((__int64)&PopDirectedDripsState, dword_140F0EF78, 1u);
  }
  else
  {
    PopFxClearDirectedDripsCandidateDeviceList();
    dword_140F0F170 = 0;
    _InterlockedAnd((volatile signed __int32 *)&PopDirectedDripsState, 0xFFFFC1C7);
    if ( (dword_140F0EF70 & 4) != 0 )
    {
      PopDirectedDripsQueryEnabledMitigations((__int64)&PopDirectedDripsState);
    }
  }
}
