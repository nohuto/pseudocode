/*
 * XREFs of ?SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z
 */

void __fastcall SetVisibleWithFade(struct DirectUI::Element *a1)
{
  __int64 v2; // rdx
  void *v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  if ( DirectUI::DuiPVLTrigger::TriggerFade(&v3, a1, 6u, 0LL) < 0 )
  {
    LOBYTE(v2) = 1;
    DirectUI::Element::SetVisible((__int64)a1, v2);
  }
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v3);
}
