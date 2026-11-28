/*
 * XREFs of ??1CheckboxElement@@UEAA@XZ @ 0x1804A182C
 * Callers:
 *     ??_ECheckboxElement@@UEAAPEAXI@Z @ 0x1804A1970 (--_ECheckboxElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18014ACBC (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall CheckboxElement::~CheckboxElement(CheckboxElement *this)
{
  if ( *((int *)this + 54) >= 0 )
  {
    CDUIResourceManager::UninitThread((DWORD *)g_resmgrOperationStatusMgrDUI);
    *((_DWORD *)this + 54) = -2147024875;
  }
  DirectUI::AccessibleButton::~AccessibleButton(this);
}
