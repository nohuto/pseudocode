/*
 * XREFs of ??_ECOverrideScaling@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECOverrideScaling@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1COverrideScaling@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

COverrideScaling *__fastcall COverrideScaling::`vector deleting destructor'(COverrideScaling *this, char a2)
{
  COverrideScaling::~COverrideScaling(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
