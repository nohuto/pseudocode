/*
 * XREFs of ??1?$CElementWithProxy@VTouchButton@DirectUI@@@@UEAA@XZ
 * Callers:
 *     ??1CAppListTileElement@@EEAA@XZ
 *     ??_E?$CElementWithProxy@VTouchButton@DirectUI@@@@UEAAPEAXI@Z
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ
 */

void __fastcall CElementWithProxy<DirectUI::TouchButton>::~CElementWithProxy<DirectUI::TouchButton>(
        CSafeElementProxy **a1)
{
  *a1 = (CSafeElementProxy *)&CElementWithProxy<DirectUI::TouchButton>::`vftable';
  if ( a1[47] )
  {
    CSafeElementProxy::Detach();
    CSafeElementProxy::Release(a1[47]);
  }
  DirectUI::TouchButton::~TouchButton((DirectUI::TouchButton *)a1);
}
