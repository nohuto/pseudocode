/*
 * XREFs of ??_GCAppCrusherPopup@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppCrusherPopup@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CAppCrusherPopup *__fastcall CAppCrusherPopup::`scalar deleting destructor'(CAppCrusherPopup *this, char a2)
{
  CAppCrusherPopup::~CAppCrusherPopup(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
