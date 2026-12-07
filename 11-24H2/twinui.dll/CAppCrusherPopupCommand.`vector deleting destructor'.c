/*
 * XREFs of ??_ECAppCrusherPopupCommand@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1EDPPopupCommand@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CAppCrusherPopupCommand *__fastcall CAppCrusherPopupCommand::`vector deleting destructor'(
        CAppCrusherPopupCommand *this,
        char a2)
{
  EDPPopupCommand::~EDPPopupCommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
