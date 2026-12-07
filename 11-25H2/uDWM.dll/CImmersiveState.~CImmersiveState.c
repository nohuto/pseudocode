/*
 * XREFs of ??1CImmersiveState@@EEAA@XZ
 * Callers:
 *     ??_GCImmersiveState@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CBaseObject@@UEAA@XZ
 */

void __fastcall CImmersiveState::~CImmersiveState(void **this)
{
  *this = &CImmersiveState::`vftable';
  DynArrayImpl<0>::~DynArrayImpl<0>(this + 2);
  CBaseObject::~CBaseObject((CBaseObject *)this);
}
