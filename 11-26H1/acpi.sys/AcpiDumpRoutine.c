/*
 * XREFs of AcpiDumpRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ACPI_ADD_TRIAGE_DUMP_DATA
 *     AcpiAddTriageAcpiGlobal
 *     AcpiAddTriageAmliGlobal
 */

void __fastcall AcpiDumpRoutine(
        KBUGCHECK_CALLBACK_REASON Reason,
        PKBUGCHECK_REASON_CALLBACK_RECORD Record,
        _DWORD *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  int v4; // eax

  v4 = ReasonSpecificData[4];
  if ( v4 == 159 || v4 == 307 )
  {
    ACPI_ADD_TRIAGE_DUMP_DATA(&gAcpiTriageInfo, (PVOID)0x18);
    AcpiAddTriageAcpiGlobal((void **)off_140089790[0]);
    AcpiAddTriageAmliGlobal((void **)off_140089798);
    *(_QWORD *)ReasonSpecificData = KtriageDumpDataArray;
  }
}
