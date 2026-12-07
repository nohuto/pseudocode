/*
 * XREFs of ??$DxgkSafeConvertUnicodeToAnsi@$03@@YAXAEAY03$$CBGAEAY03D@Z
 * Callers:
 *     ?_GetMonitorDiagInfo@DXGMONITOR@@QEBAJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall DxgkSafeConvertUnicodeToAnsi<4>(PCWSTR SourceString, PCSZ a2)
{
  STRING v4; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v4 = 0LL;
  RtlInitAnsiString(&v4, a2);
  v4.MaximumLength = 4;
  return RtlUnicodeStringToAnsiString(&v4, &DestinationString, 0);
}
