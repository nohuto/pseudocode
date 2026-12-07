/*
 * XREFs of ??1CButton@@MEAA@XZ
 * Callers:
 *     ??_GCButton@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CAtlasedRectsVisual@@MEAA@XZ
 *     ?DeactivateTimeline@CButton@@AEAAXPEAPEAV?$CTimeline@M@@@Z
 *     ?DisconnectFromParent@CAtlasedImage@@QEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?ReleaseContents@CBitmapSourceArray@@QEAAX_N@Z
 */

void __fastcall CButton::~CButton(CTimelineBase **this)
{
  CAtlasedRectsVisual **v2; // rcx
  CBaseObject *v3; // rcx
  CBaseObject *v4; // rcx

  *this = (CTimelineBase *)&CButton::`vftable';
  CButton::DeactivateTimeline((struct CVisual *)this, this + 43);
  v2 = (CAtlasedRectsVisual **)this[31];
  if ( v2 )
  {
    CAtlasedImage::DisconnectFromParent(v2);
  }
  v3 = this[31];
  if ( v3 )
  {
    CBaseObject::Release(v3);
    this[31] = 0LL;
  }
  v4 = this[32];
  if ( v4 )
  {
    CBaseObject::Release(v4);
    this[32] = 0LL;
  }
  CBitmapSourceArray::ReleaseContents((CBitmapSourceArray *)(this + 33), 1);
  CBitmapSourceArray::ReleaseContents((CBitmapSourceArray *)(this + 37), 1);
  DynArrayImpl<0>::~DynArrayImpl<0>((void **)this + 37);
  DynArrayImpl<0>::~DynArrayImpl<0>((void **)this + 33);
  CAtlasedRectsVisual::~CAtlasedRectsVisual((void **)this);
}
