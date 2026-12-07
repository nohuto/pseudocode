/*
 * XREFs of ??_ECPathSegmentsShape@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPathSegmentsShape@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPolygonBuilder **__fastcall CPathSegmentsShape::`vector deleting destructor'(CPolygonBuilder **this, char a2)
{
  CPathSegmentsShape::~CPathSegmentsShape(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
