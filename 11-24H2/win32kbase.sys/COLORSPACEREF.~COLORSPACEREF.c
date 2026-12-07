/*
 * XREFs of ??1COLORSPACEREF@@QEAA@XZ
 * Callers:
 *     ??$vGarbageCollectObject@VCOLORSPACEGC@@@@YAXPEAUHOBJ__@@@Z
 * Callees:
 *     HmgDecrementShareReferenceCountEx
 *     PopThreadGuardedObject
 */

void __fastcall COLORSPACEREF::~COLORSPACEREF(COLORSPACEREF *this)
{
  struct _BASEOBJECT *v2; // rcx

  v2 = (struct _BASEOBJECT *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    HmgDecrementShareReferenceCountEx(v2, 0LL);
  }
  PopThreadGuardedObject(this);
}
