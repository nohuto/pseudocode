/*
 * XREFs of ?ndisWppInitTracingEx@@YAXPEAU_DRIVER_OBJECT@@PEAU_UNICODE_STRING@@@Z
 * Callers:
 *     DriverEntry
 * Callees:
 *     ndisWppExtendedCallback
 *     WppInitKm
 *     WppLoadTracingSupport
 */

void __fastcall ndisWppInitTracingEx(PDRIVER_OBJECT DrvObj, PCUNICODE_STRING RegPath)
{
  ndisWppExtendedCallback(0, 0, 0);
  unk_1401246C8 = 1LL;
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  unk_1401246A8 = &WPP_ThisDir_CTLGUID_NDISTraceGuid;
  unk_1401246B0 = 0LL;
  unk_1401246C0 = 0LL;
  unk_1401246E0 = 0LL;
  unk_1401246E8 = 0;
  WppLoadTracingSupport();
  unk_1401246C0 = 0LL;
  WppInitKm(DrvObj, RegPath);
}
