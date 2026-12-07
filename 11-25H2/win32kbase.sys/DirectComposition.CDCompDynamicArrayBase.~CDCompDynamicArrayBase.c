/*
 * XREFs of ??1CDCompDynamicArrayBase@DirectComposition@@IEAA@XZ
 * Callers:
 *     ??1CApplicationChannel@DirectComposition@@MEAA@XZ
 *     ??1CChannelGroup@DirectComposition@@QEAA@XZ
 *     ??1CGenericInkMarshaler@DirectComposition@@UEAA@XZ
 *     ??1CInkMarshaler@DirectComposition@@UEAA@XZ
 *     ??1CInteractionTrackerMarshaler@DirectComposition@@UEAA@XZ
 *     ??_ECInteractionTrackerBindingManagerMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     DrvPrepareModeListCacheAndLeaveUserCrit
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CDCompDynamicArrayBase::~CDCompDynamicArrayBase(char **this)
{
  char *v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    GreDeleteFastMutex(v1);
  }
}
