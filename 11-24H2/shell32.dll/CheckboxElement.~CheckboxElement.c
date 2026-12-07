/*
 * XREFs of ??1CheckboxElement@@UEAA@XZ
 * Callers:
 *     ??_ECheckboxElement@@UEAAPEAXI@Z
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 */

void __fastcall CheckboxElement::~CheckboxElement(CheckboxElement *this)
{
  if ( *((int *)this + 54) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrOperationStatusMgrDUI);
    *((_DWORD *)this + 54) = -2147024875;
  }
  DirectUI::AccessibleButton::~AccessibleButton(this);
}
