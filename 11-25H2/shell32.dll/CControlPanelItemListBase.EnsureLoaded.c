/*
 * XREFs of ?EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ
 * Callers:
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z
 *     ?EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ
 * Callees:
 *     DPA_Create
 */

__int64 __fastcall CControlPanelItemListBase::EnsureLoaded(CControlPanelItemListBase *this)
{
  unsigned int v2; // ecx
  HDPA v3; // rax

  v2 = 0;
  if ( !*((_QWORD *)this + 2) )
  {
    v3 = DPA_Create(12);
    *((_QWORD *)this + 2) = v3;
    return v3 == 0LL ? 0x8007000E : 0;
  }
  return v2;
}
