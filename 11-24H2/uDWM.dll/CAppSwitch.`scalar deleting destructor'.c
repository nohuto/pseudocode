/*
 * XREFs of ??_GCAppSwitch@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGroupingStoryboard@@UEAA@XZ
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 */

CAppSwitch *__fastcall CAppSwitch::`scalar deleting destructor'(CAppSwitch *this, char a2)
{
  const struct std::nothrow_t *v4; // rdx

  CGroupingStoryboard::~CGroupingStoryboard(this);
  if ( (a2 & 1) != 0 )
  {
    CDisplayBlackCurtainAnimatedVisual::operator delete(this, v4);
  }
  return this;
}
