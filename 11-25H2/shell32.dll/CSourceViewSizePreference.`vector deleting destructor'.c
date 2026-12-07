/*
 * XREFs of ??_ECSourceViewSizePreference@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSourceViewSizePreference@@UEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

void **__fastcall CSourceViewSizePreference::`vector deleting destructor'(void **this, char a2)
{
  CSourceViewSizePreference::~CSourceViewSizePreference(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
