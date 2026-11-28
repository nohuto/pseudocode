/*
 * XREFs of PciDiagTraceControlCallback @ 0x140080480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciDiagTraceControlCallback(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword)
{
  if ( ControlCode == 2 && (PciSystemWideHackFlags & 0x40) != 0 )
    EtwWrite((REGHANDLE)WPP_MAIN_CB.Dpc.DpcListEntry.Next, &PCI_ETW_EVENT_ASPM_ERRATA_RUNDOWN, 0LL, 0, 0LL);
}
