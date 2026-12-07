/*
 * XREFs of ??_GSharedData@CPolygonShape@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SharedData@CPolygonShape@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPolygonShape::SharedData *__fastcall CPolygonShape::SharedData::`scalar deleting destructor'(
        CPolygonShape::SharedData *this,
        char a2)
{
  CPolygonShape::SharedData::~SharedData(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
