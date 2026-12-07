/*
 * XREFs of ??1CAppArrangementBase@@UEAA@XZ
 * Callers:
 *     ??1CAppArrangementImmediate@@UEAA@XZ
 *     ??_GCAppArrangementDelayed@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CGroupingStoryboard@@UEAA@XZ
 */

void __fastcall CAppArrangementBase::~CAppArrangementBase(void **this)
{
  DynArrayImpl<0>::~DynArrayImpl<0>(this + 19);
  CGroupingStoryboard::~CGroupingStoryboard((CGroupingStoryboard *)this);
}
