/*
 * XREFs of ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ
 * Callers:
 *     ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ
 *     ??_G?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAAPEAXI@Z
 *     _IndividualConflictsDialogHWNDElement::IndividualConflictsDialogHWNDElement_::_1_::dtor$1
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ
 */

void __fastcall CElementWithProxy<DirectUI::HWNDElement>::~CElementWithProxy<DirectUI::HWNDElement>(
        CSafeElementProxy **a1)
{
  CSafeElementProxy *v2; // rcx

  *a1 = (CSafeElementProxy *)&CElementWithProxy<DirectUI::HWNDElement>::`vftable';
  v2 = a1[33];
  if ( v2 )
  {
    CSafeElementProxy::Detach(v2);
    CSafeElementProxy::Release(a1[33]);
  }
  DirectUI::HWNDElement::~HWNDElement((DirectUI::HWNDElement *)a1);
}
