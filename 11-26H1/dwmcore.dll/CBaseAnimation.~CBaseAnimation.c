/*
 * XREFs of ??1CBaseAnimation@@UEAA@XZ
 * Callers:
 *     ??1CAnimation@@UEAA@XZ
 *     ??1CScalar@@MEAA@XZ
 *     ??_GCBaseAnimation@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ??1CResource@@MEAA@XZ
 */

void __fastcall CBaseAnimation::~CBaseAnimation(CBaseAnimation *this)
{
  *(_QWORD *)this = &CBaseAnimation::`vftable'{for `CResource'};
  *((_QWORD *)this + 9) = &CBaseAnimation::`vftable'{for `IAnimationResource'};
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 80);
  CResource::~CResource(this);
}
