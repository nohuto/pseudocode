/*
 * XREFs of ??_GCAtlasBitmapResource@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAtlasBitmapResource@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAtlasBitmapResource *__fastcall CAtlasBitmapResource::`scalar deleting destructor'(
        CAtlasBitmapResource *this,
        char a2)
{
  CAtlasBitmapResource::~CAtlasBitmapResource(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
