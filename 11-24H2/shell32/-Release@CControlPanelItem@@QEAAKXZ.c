/*
 * XREFs of ?Release@CControlPanelItem@@QEAAKXZ @ 0x18022EC00
 * Callers:
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x180071560 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     ??1CControlPanelIconWorkItem@@MEAA@XZ @ 0x1801D35C0 (--1CControlPanelIconWorkItem@@MEAA@XZ.c)
 *     ?_StandardDestroyCB@?$CDPA_Base@VCControlPanelItem@@V?$CTContainer_PolicyRelease@VCControlPanelItem@@@@@@CAHPEAVCControlPanelItem@@PEAX@Z @ 0x18035D940 (-_StandardDestroyCB@-$CDPA_Base@VCControlPanelItem@@V-$CTContainer_PolicyRelease@VCControlPanelI.c)
 * Callees:
 *     ??1CControlPanelItem@@AEAA@XZ @ 0x1801CF750 (--1CControlPanelItem@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
