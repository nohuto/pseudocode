/*
 * XREFs of ??_ECBaseObject@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBaseObject@@UEAA@XZ
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 */

CBaseObject *__fastcall CBaseObject::`vector deleting destructor'(CBaseObject *this, char a2)
{
  const struct std::nothrow_t *v4; // rdx

  CBaseObject::~CBaseObject(this);
  if ( (a2 & 1) != 0 )
  {
    CDisplayBlackCurtainAnimatedVisual::operator delete(this, v4);
  }
  return this;
}
