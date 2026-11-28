/*
 * XREFs of ?WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z @ 0x1802F1C40
 * Callers:
 *     ?_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ @ 0x1800E5098 (-_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180164DBC (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 *     ?FireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1802E1E2C (-FireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     ?_ZoneDialogCallBack@CSecurityZoneChecker@@CAJPEAUHWND__@@I_K_J2@Z @ 0x18045ABA0 (-_ZoneDialogCallBack@CSecurityZoneChecker@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WinSqmCreateStringStreamEntry(struct _SQM_STREAM_ENTRY *a1, const unsigned __int16 *a2)
{
  if ( !a2 || !*a2 )
    a2 = L"(null)";
  *((_QWORD *)a1 + 1) = a2;
  *(_DWORD *)a1 = 2;
}
