/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@VCControlPanelItem@@V?$CTContainer_PolicyRelease@VCControlPanelItem@@@@@@CAHPEAVCControlPanelItem@@PEAX@Z @ 0x18035D940
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CControlPanelItem@@QEAAKXZ @ 0x18022EC00 (-Release@CControlPanelItem@@QEAAKXZ.c)
 */

__int64 __fastcall CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::_StandardDestroyCB(
        CControlPanelItem *p,
        void *pData)
{
  if ( p )
    CControlPanelItem::Release(p);
  return 1LL;
}
