/*
 * XREFs of ??1CControlPanelTypeAhead@@QEAA@XZ @ 0x1804927A0
 * Callers:
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x180361C68 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 *     _CControlPanelCategoryModuleInner::CControlPanelCategoryModuleInner_::_1_::dtor$3 @ 0x180606D4B (_CControlPanelCategoryModuleInner--CControlPanelCategoryModuleInner_--_1_--dtor$3.c)
 * Callees:
 *     DSA_Destroy @ 0x1800671C4 (DSA_Destroy.c)
 */

void __fastcall CControlPanelTypeAhead::~CControlPanelTypeAhead(void **this)
{
  struct _DSA *v2; // rcx

  v2 = (struct _DSA *)*this;
  if ( v2 )
  {
    DSA_Destroy(v2);
    *this = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 1);
}
