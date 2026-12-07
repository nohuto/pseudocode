/*
 * XREFs of ??1CAtlasButton@@MEAA@XZ
 * Callers:
 *     ??_GCAtlasButton@@MEAAPEAXI@Z
 * Callees:
 *     ??1CAtlasedImage@@MEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CAtlasButton::~CAtlasButton(CAtlasButton *this)
{
  CBaseObject *v2; // rcx

  *(_QWORD *)this = &CAtlasButton::`vftable';
  v2 = (CBaseObject *)*((_QWORD *)this + 16);
  if ( v2 )
  {
    CBaseObject::Release(v2);
    *((_QWORD *)this + 16) = 0LL;
  }
  CAtlasedImage::~CAtlasedImage(this);
}
