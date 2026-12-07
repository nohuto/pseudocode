/*
 * XREFs of ??1CDirectTouchVisual@@MEAA@XZ
 * Callers:
 *     ??_GCDirectTouchVisual@@MEAAPEAXI@Z
 * Callees:
 *     ??1CTouchVisual@@MEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Stop@CDirectTouchVisual@@UEAAXXZ
 */

void __fastcall CDirectTouchVisual::~CDirectTouchVisual(CBaseObject **this, __int64 a2, __int64 a3)
{
  CBaseObject *v4; // rcx
  CBaseObject *v5; // rcx

  *this = (CBaseObject *)&CDirectTouchVisual::`vftable';
  CDirectTouchVisual::Stop((CDirectTouchVisual *)this, a2, a3);
  v4 = this[47];
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  v5 = this[46];
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
  CTouchVisual::~CTouchVisual((void **)this);
}
