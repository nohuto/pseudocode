/*
 * XREFs of ??1?$CElementWithProxy@VElement@DirectUI@@@@UEAA@XZ
 * Callers:
 *     ??1CShellItemThumbnailElement@@UEAA@XZ
 *     ??1FlowUIBase@@UEAA@XZ
 *     ??_G?$CElementWithProxy@VElement@DirectUI@@@@UEAAPEAXI@Z
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ
 */

__int64 __fastcall CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>(__int64 a1)
{
  *(_QWORD *)a1 = &CElementWithProxy<DirectUI::Element>::`vftable';
  if ( *(_QWORD *)(a1 + 208) )
  {
    CSafeElementProxy::Detach();
    CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 208));
  }
  return DirectUI::Element::~Element(a1);
}
