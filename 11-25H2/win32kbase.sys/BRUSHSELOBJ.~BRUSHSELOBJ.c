/*
 * XREFs of ??1BRUSHSELOBJ@@QEAA@XZ
 * Callers:
 *     bDeleteBrush
 *     GreGetBrushColor
 *     GreSetBrushOwner
 * Callees:
 *     ?RestoreAttributes@XEBRUSHOBJ@@IEAAXXZ
 *     HmgDecrementShareReferenceCountEx
 *     PopThreadGuardedObject
 */

void __fastcall BRUSHSELOBJ::~BRUSHSELOBJ(BRUSHSELOBJ *this)
{
  if ( *(_QWORD *)this )
  {
    XEBRUSHOBJ::RestoreAttributes(this);
    HmgDecrementShareReferenceCountEx(*(struct _BASEOBJECT **)this, 0LL);
  }
  PopThreadGuardedObject((_QWORD *)this + 2);
}
