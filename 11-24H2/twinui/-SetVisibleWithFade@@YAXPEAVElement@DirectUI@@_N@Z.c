/*
 * XREFs of ?SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z @ 0x1803AF0B8
 * Callers:
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x1803AEE78 (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803B1B60 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C9194 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x1802E3948 (-TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z.c)
 */

void __fastcall SetVisibleWithFade(struct DirectUI::Element *a1)
{
  void *v2; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0LL;
  if ( DirectUI::DuiPVLTrigger::TriggerFade(&v2, a1, 6u, 0LL) < 0 )
    DirectUI::Element::SetVisible(a1, 1);
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v2);
}
