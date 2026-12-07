/*
 * XREFs of ??1CShellItemThumbnailElement@@UEAA@XZ
 * Callers:
 *     ??_ECShellItemThumbnailElement@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CElementWithProxy@VElement@DirectUI@@@@UEAA@XZ
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z
 */

void __fastcall CShellItemThumbnailElement::~CShellItemThumbnailElement(CShellItemThumbnailElement *this)
{
  shell::TaskScheduler *v2; // rcx

  *(_QWORD *)this = &CShellItemThumbnailElement::`vftable';
  v2 = (shell::TaskScheduler *)*((_QWORD *)this + 27);
  if ( v2 )
  {
    shell::TaskScheduler::`scalar deleting destructor'(v2);
  }
  CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>((__int64)this);
}
