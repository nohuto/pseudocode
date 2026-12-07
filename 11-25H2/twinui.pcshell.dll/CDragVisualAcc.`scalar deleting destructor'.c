/*
 * XREFs of ??_GCDragVisualAcc@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDragVisualAcc@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CDragVisualAcc *__fastcall CDragVisualAcc::`scalar deleting destructor'(CDragVisualAcc *this, char a2)
{
  CDragVisualAcc::~CDragVisualAcc(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
