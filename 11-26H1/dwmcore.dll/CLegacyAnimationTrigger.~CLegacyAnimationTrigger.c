/*
 * XREFs of ??1CLegacyAnimationTrigger@@UEAA@XZ
 * Callers:
 *     ??_GCLegacyAnimationTrigger@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ??1CResource@@MEAA@XZ
 */

void __fastcall CLegacyAnimationTrigger::~CLegacyAnimationTrigger(CLegacyAnimationTrigger *this)
{
  *(_QWORD *)this = &CLegacyAnimationTrigger::`vftable';
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 72);
  CResource::~CResource(this);
}
