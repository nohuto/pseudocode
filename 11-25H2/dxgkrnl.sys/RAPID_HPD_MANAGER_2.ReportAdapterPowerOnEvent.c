/*
 * XREFs of ?ReportAdapterPowerOnEvent@RAPID_HPD_MANAGER_2@@QEAAEU_LUID@@@Z
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     DxgkReportAdapterPowerRapidHpdTriggerEvent
 * Callees:
 *     ?ReportTriggerEventInternal@RAPID_HPD_MANAGER_2@@AEAAEW4RAPID_HPD_TRIGGER@@PEAU_LUID@@PEA_NPEAJ@Z
 */

unsigned __int8 __fastcall RAPID_HPD_MANAGER_2::ReportAdapterPowerOnEvent(RAPID_HPD_MANAGER_2 *this, struct _LUID a2)
{
  struct _LUID v3; // [rsp+48h] [rbp+10h] BYREF

  v3 = a2;
  return RAPID_HPD_MANAGER_2::ReportTriggerEventInternal((__int64)this, 3u, &v3, 0LL, 0LL);
}
