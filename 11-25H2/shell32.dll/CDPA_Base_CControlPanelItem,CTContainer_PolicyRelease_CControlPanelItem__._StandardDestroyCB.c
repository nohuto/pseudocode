/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@VCControlPanelItem@@V?$CTContainer_PolicyRelease@VCControlPanelItem@@@@@@CAHPEAVCControlPanelItem@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CControlPanelItem@@QEAAKXZ
 */

__int64 __fastcall CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::_StandardDestroyCB(
        CControlPanelItem *p,
        void *pData)
{
  if ( p )
  {
    CControlPanelItem::Release(p);
  }
  return 1LL;
}
