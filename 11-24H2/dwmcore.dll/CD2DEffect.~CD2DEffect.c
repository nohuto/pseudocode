/*
 * XREFs of ??1CD2DEffect@@MEAA@XZ
 * Callers:
 *     ??_GCD2DEffect@@MEAAPEAXI@Z
 * Callees:
 *     ??$ReleaseInterfaceNoNULL@UIHolographicExclusivePresentData@@@@YAXPEAUIHolographicExclusivePresentData@@@Z
 *     ??1CD2DResource@@MEAA@XZ
 */

void __fastcall CD2DEffect::~CD2DEffect(CD2DEffect *this)
{
  *(_QWORD *)this = &CD2DEffect::`vftable';
  ReleaseInterfaceNoNULL<IHolographicExclusivePresentData>(*((_QWORD *)this + 9));
  CD2DResource::~CD2DResource(this);
}
