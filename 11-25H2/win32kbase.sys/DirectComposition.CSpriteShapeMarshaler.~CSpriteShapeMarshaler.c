/*
 * XREFs of ??1CSpriteShapeMarshaler@DirectComposition@@UEAA@XZ
 * Callers:
 *     ??_ECSpriteShapeMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CSpriteShapeMarshaler::~CSpriteShapeMarshaler(
        DirectComposition::CSpriteShapeMarshaler *this)
{
  char *v1; // rcx

  *(_QWORD *)this = &DirectComposition::CSpriteShapeMarshaler::`vftable';
  v1 = (char *)*((_QWORD *)this + 11);
  if ( v1 )
  {
    GreDeleteFastMutex(v1);
  }
}
