/*
 * XREFs of ??1CD2DEffect@@MEAA@XZ
 * Callers:
 *     ??_GCD2DEffect@@MEAAPEAXI@Z
 * Callees:
 *     ??$ReleaseInterfaceNoNULL@UID2D1Ink@@@@YAXPEAUID2D1Ink@@@Z
 *     ??1CD2DResource@@MEAA@XZ
 */

void __fastcall CD2DEffect::~CD2DEffect(CD2DEffect *this)
{
  *(_QWORD *)this = &CD2DEffect::`vftable';
  ReleaseInterfaceNoNULL<ID2D1Ink>(*((_QWORD *)this + 9));
  CD2DResource::~CD2DResource(this);
}
