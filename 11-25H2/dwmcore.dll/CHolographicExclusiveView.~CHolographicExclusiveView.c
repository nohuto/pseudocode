/*
 * XREFs of ??1CHolographicExclusiveView@@EEAA@XZ
 * Callers:
 *     ??_GCHolographicExclusiveView@@EEAAPEAXI@Z
 * Callees:
 *     ??$ReleaseInterfaceNoNULL@UIHolographicExclusivePresentData@@@@YAXPEAUIHolographicExclusivePresentData@@@Z
 *     ??1CResource@@MEAA@XZ
 */

void __fastcall CHolographicExclusiveView::~CHolographicExclusiveView(CHolographicExclusiveView *this)
{
  *(_QWORD *)this = &CHolographicExclusiveView::`vftable';
  ReleaseInterfaceNoNULL<IHolographicExclusivePresentData>(*((_QWORD *)this + 16));
  CResource::~CResource(this);
}
