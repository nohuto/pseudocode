/*
 * XREFs of ??1XEPALOBJ2@@QEAA@XZ
 * Callers:
 *     ??$vGarbageCollectObject@VXEPALOBJ2@@@@YAXPEAUHOBJ__@@@Z
 * Callees:
 *     HmgDecrementShareReferenceCountEx
 *     PopThreadGuardedObject
 */

void __fastcall XEPALOBJ2::~XEPALOBJ2(struct _BASEOBJECT **this)
{
  struct _BASEOBJECT *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    HmgDecrementShareReferenceCountEx(v2, 0LL);
    *this = 0LL;
  }
  PopThreadGuardedObject(this + 1);
}
