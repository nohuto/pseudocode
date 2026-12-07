/*
 * XREFs of ??_ECDesktopManager@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDesktopManager@@EEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CDesktopManager *__fastcall CDesktopManager::`vector deleting destructor'(
        CDesktopManager *this,
        const struct std::nothrow_t *a2)
{
  char v2; // di

  v2 = (char)a2;
  CDesktopManager::~CDesktopManager(this, a2);
  if ( (v2 & 1) != 0 )
  {
    if ( (v2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x520);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
