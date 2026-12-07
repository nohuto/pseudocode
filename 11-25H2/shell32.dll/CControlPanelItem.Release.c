/*
 * XREFs of ?Release@CControlPanelItem@@QEAAKXZ
 * Callers:
 *     ??1CControlPanelIconWorkItem@@MEAA@XZ
 *     ?_StandardDestroyCB@?$CDPA_Base@VCControlPanelItem@@V?$CTContainer_PolicyRelease@VCControlPanelItem@@@@@@CAHPEAVCControlPanelItem@@PEAX@Z
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z
 * Callees:
 *     ??1CControlPanelItem@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CControlPanelItem::Release(CControlPanelItem *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 528);
  if ( !v2 && this )
  {
    CControlPanelItem::~CControlPanelItem(this);
    operator delete(this, (const struct std::nothrow_t *)0x848);
  }
  return v2;
}
