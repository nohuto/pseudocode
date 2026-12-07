/*
 * XREFs of ??_GCCrossFade@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStoryboard@@UEAA@XZ
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 */

CCrossFade *__fastcall CCrossFade::`scalar deleting destructor'(CCrossFade *this, char a2)
{
  const struct std::nothrow_t *v4; // rdx

  CStoryboard::~CStoryboard(this);
  if ( (a2 & 1) != 0 )
  {
    CDisplayBlackCurtainAnimatedVisual::operator delete(this, v4);
  }
  return this;
}
