/*
 * XREFs of ??_GCPlaceModeButtonAcc@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPlaceModeButtonAcc@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CPlaceModeButtonAcc *__fastcall CPlaceModeButtonAcc::`scalar deleting destructor'(CPlaceModeButtonAcc *this, char a2)
{
  CPlaceModeButtonAcc::~CPlaceModeButtonAcc(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
