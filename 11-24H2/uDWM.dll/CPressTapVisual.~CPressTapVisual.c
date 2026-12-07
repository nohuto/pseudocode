/*
 * XREFs of ??1CPressTapVisual@@MEAA@XZ
 * Callers:
 *     ??_GCPressTapVisual@@MEAAPEAXI@Z
 * Callees:
 *     ??1CTouchVisual@@MEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?StopTimer@CPressTapVisual@@MEAAJXZ
 */

void __fastcall CPressTapVisual::~CPressTapVisual(CTimelineBase **this)
{
  CBaseObject *v2; // rcx
  CBaseObject *v3; // rcx
  CBaseObject *v4; // rcx

  *this = (CTimelineBase *)&CPressTapVisual::`vftable';
  CPressTapVisual::StopTimer(this);
  v2 = this[32];
  if ( v2 )
  {
    CBaseObject::Release(v2);
  }
  v3 = this[38];
  if ( v3 )
  {
    CBaseObject::Release(v3);
  }
  v4 = this[39];
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  CTouchVisual::~CTouchVisual((void **)this);
}
