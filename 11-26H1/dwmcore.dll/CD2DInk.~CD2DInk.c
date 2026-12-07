/*
 * XREFs of ??1CD2DInk@@MEAA@XZ
 * Callers:
 *     ??_ECD2DInk@@MEAAPEAXI@Z
 * Callees:
 *     ??$ReleaseInterfaceNoNULL@UID2D1Ink@@@@YAXPEAUID2D1Ink@@@Z
 *     ??1CD2DResource@@MEAA@XZ
 */

void __fastcall CD2DInk::~CD2DInk(CD2DInk *this)
{
  *(_QWORD *)this = &CD2DInk::`vftable';
  ReleaseInterfaceNoNULL<ID2D1Ink>(*((_QWORD *)this + 9));
  ReleaseInterfaceNoNULL<ID2D1Ink>(*((_QWORD *)this + 10));
  CD2DResource::~CD2DResource(this);
}
