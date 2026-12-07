/*
 * XREFs of ?SetDragStartPosition@CDragVisual@@UEAAXUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckDragStartBounds@CDragVisual@@AEAAXXZ
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ
 */

void __fastcall CDragVisual::SetDragStartPosition(struct tagPOINT *this, struct tagPOINT a2)
{
  this[19] = a2;
  if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&this[27]) )
  {
    CDragVisual::_CheckDragStartBounds((CDragVisual *)&this[-3]);
  }
  this[39] = a2;
}
