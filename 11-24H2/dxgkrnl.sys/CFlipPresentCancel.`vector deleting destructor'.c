/*
 * XREFs of ??_ECFlipPresentCancel@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFlipQueuedObject@@MEAA@XZ
 */

CFlipQueuedObject *__fastcall CFlipPresentCancel::`vector deleting destructor'(CFlipQueuedObject *P, char a2)
{
  *(_QWORD *)P = &CFlipPresentCancel::`vftable';
  CFlipQueuedObject::~CFlipQueuedObject(P);
  if ( (a2 & 1) != 0 )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
