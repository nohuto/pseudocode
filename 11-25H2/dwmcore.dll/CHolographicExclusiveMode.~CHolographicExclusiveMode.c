/*
 * XREFs of ??1CHolographicExclusiveMode@@MEAA@XZ
 * Callers:
 *     ??_ECHolographicExclusiveMode@@MEAAPEAXI@Z
 * Callees:
 *     ??1CResource@@MEAA@XZ
 *     ?RemoveExclusiveModeProxy@CHolographicManager@@QEAAXPEAVCHolographicExclusiveMode@@@Z
 */

void __fastcall CHolographicExclusiveMode::~CHolographicExclusiveMode(CHolographicExclusiveMode *this)
{
  *(_QWORD *)this = &CHolographicExclusiveMode::`vftable'{for `CResource'};
  *((_QWORD *)this + 9) = &CHolographicExclusiveMode::`vftable'{for `IHolographicExclusiveModeManagerProxy'};
  CHolographicManager::RemoveExclusiveModeProxy(*((CHolographicManager **)this + 10), this);
  *((_QWORD *)this + 10) = 0LL;
  CResource::~CResource(this);
}
