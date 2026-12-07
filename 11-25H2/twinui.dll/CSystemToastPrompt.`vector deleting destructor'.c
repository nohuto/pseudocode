/*
 * XREFs of ??_ECSystemToastPrompt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSystemToastPrompt@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CSystemToastPrompt *__fastcall CSystemToastPrompt::`vector deleting destructor'(CSystemToastPrompt *this, char a2)
{
  CSystemToastPrompt::~CSystemToastPrompt(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
