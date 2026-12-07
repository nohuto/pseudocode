/*
 * XREFs of ??1CInteractionTrackerBase@@UEAA@XZ
 * Callers:
 *     ??1?$CInteractionTracker2GeneratedT@VCInteractionTracker2@@VCInteractionTrackerBase@@@@UEAA@XZ
 *     ??1CInteractionTracker@@UEAA@XZ
 * Callees:
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ??1CResource@@MEAA@XZ
 */

void __fastcall CInteractionTrackerBase::~CInteractionTrackerBase(CInteractionTrackerBase *this)
{
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 96);
  CResource::~CResource(this);
}
