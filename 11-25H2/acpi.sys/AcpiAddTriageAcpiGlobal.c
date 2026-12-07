/*
 * XREFs of AcpiAddTriageAcpiGlobal
 * Callers:
 *     AcpiDumpRoutine
 * Callees:
 *     ACPI_ADD_TRIAGE_DUMP_DATA
 *     AcpiAddTriageAcpiGpe
 *     AcpiAddTriageAcpiList
 *     AcpiAddTriageNSTree
 */

void __fastcall AcpiAddTriageAcpiGlobal(void **a1)
{
  __int64 *v2; // rbx
  __int64 i; // rbx
  void *v4; // rcx

  ACPI_ADD_TRIAGE_DUMP_DATA(a1, (PVOID)0x2A8);
  ACPI_ADD_TRIAGE_DUMP_DATA(*a1, (PVOID)0x798);
  ACPI_ADD_TRIAGE_DUMP_DATA(a1[1], (PVOID)0x468);
  ACPI_ADD_TRIAGE_DUMP_DATA(a1[2], (PVOID)0x88);
  ACPI_ADD_TRIAGE_DUMP_DATA(a1[3], (PVOID)8);
  ACPI_ADD_TRIAGE_DUMP_DATA(a1[4], (PVOID)8);
  ACPI_ADD_TRIAGE_DUMP_DATA(a1[5], (PVOID)8);
  AcpiAddTriageAcpiList((_QWORD **)a1[6], (PVOID)0x108, (void (__fastcall *)(_QWORD *))AcpiAddTriagePowerRequestEntry);
  AcpiAddTriageAcpiList((_QWORD **)a1[7], (PVOID)0x108, (void (__fastcall *)(_QWORD *))AcpiAddTriagePowerRequestEntry);
  AcpiAddTriageAcpiList((_QWORD **)a1[8], (PVOID)0x108, (void (__fastcall *)(_QWORD *))AcpiAddTriagePowerRequestEntry);
  AcpiAddTriageAcpiList((_QWORD **)a1[9], (PVOID)0x108, (void (__fastcall *)(_QWORD *))AcpiAddTriagePowerRequestEntry);
  AcpiAddTriageAcpiList((_QWORD **)a1[10], (PVOID)0x108, (void (__fastcall *)(_QWORD *))AcpiAddTriagePowerRequestEntry);
  AcpiAddTriageAcpiList((_QWORD **)a1[11], (PVOID)0x108, (void (__fastcall *)(_QWORD *))AcpiAddTriagePowerRequestEntry);
  AcpiAddTriageAcpiList((_QWORD **)a1[12], (PVOID)0x108, (void (__fastcall *)(_QWORD *))AcpiAddTriagePowerRequestEntry);
  AcpiAddTriageAcpiList((_QWORD **)a1[13], (PVOID)0x108, (void (__fastcall *)(_QWORD *))AcpiAddTriagePowerRequestEntry);
  AcpiAddTriageAcpiList((_QWORD **)a1[14], (PVOID)0x108, (void (__fastcall *)(_QWORD *))AcpiAddTriagePowerRequestEntry);
  AcpiAddTriageAcpiList((_QWORD **)a1[15], (PVOID)0x108, (void (__fastcall *)(_QWORD *))AcpiAddTriagePowerRequestEntry);
  AcpiAddTriageAcpiList((_QWORD **)a1[16], (PVOID)0x108, (void (__fastcall *)(_QWORD *))AcpiAddTriagePowerRequestEntry);
  AcpiAddTriageAcpiList((_QWORD **)a1[17], (PVOID)0x108, (void (__fastcall *)(_QWORD *))AcpiAddTriagePowerRequestEntry);
  ACPI_ADD_TRIAGE_DUMP_DATA(a1[19], (PVOID)8);
  ACPI_ADD_TRIAGE_DUMP_DATA(a1[20], (PVOID)8);
  AcpiAddTriageAcpiList((_QWORD **)a1[21], (PVOID)0x88, 0LL);
  AcpiAddTriageAcpiList((_QWORD **)a1[22], (PVOID)0x88, 0LL);
  AcpiAddTriageAcpiList((_QWORD **)a1[23], (PVOID)0x88, 0LL);
  AcpiAddTriageAcpiList((_QWORD **)a1[24], (PVOID)0x88, 0LL);
  AcpiAddTriageAcpiList((_QWORD **)a1[25], (PVOID)0x88, 0LL);
  AcpiAddTriageAcpiList((_QWORD **)a1[26], (PVOID)0x88, 0LL);
  AcpiAddTriageAcpiList((_QWORD **)a1[27], (PVOID)0x88, 0LL);
  AcpiAddTriageAcpiList((_QWORD **)a1[28], (PVOID)0x88, 0LL);
  AcpiAddTriageAcpiList((_QWORD **)a1[29], (PVOID)0x88, 0LL);
  ACPI_ADD_TRIAGE_DUMP_DATA(a1[30], (PVOID)1);
  ACPI_ADD_TRIAGE_DUMP_DATA(a1[31], (PVOID)8);
  AcpiAddTriageAcpiList((_QWORD **)a1[32], (PVOID)0x20, 0LL);
  AcpiAddTriageAcpiList((_QWORD **)a1[33], (PVOID)0x20, 0LL);
  ACPI_ADD_TRIAGE_DUMP_DATA(a1[34], (PVOID)1);
  ACPI_ADD_TRIAGE_DUMP_DATA(a1[35], (PVOID)8);
  ACPI_ADD_TRIAGE_DUMP_DATA(a1[36], (PVOID)1);
  ACPI_ADD_TRIAGE_DUMP_DATA(a1[37], (PVOID)8);
  ACPI_ADD_TRIAGE_DUMP_DATA(a1[38], (PVOID)8);
  ACPI_ADD_TRIAGE_DUMP_DATA(a1[39], (PVOID)8);
  ACPI_ADD_TRIAGE_DUMP_DATA(a1[40], (PVOID)8);
  ACPI_ADD_TRIAGE_DUMP_DATA(a1[41], (PVOID)8);
  ACPI_ADD_TRIAGE_DUMP_DATA(a1[43], (PVOID)8);
  ACPI_ADD_TRIAGE_DUMP_DATA(a1[44], (PVOID)8);
  v2 = (__int64 *)a1[44];
  if ( MmIsAddressValid(v2) )
  {
    for ( i = *v2; i; i = *(_QWORD *)(i + 8) )
    {
      ACPI_ADD_TRIAGE_DUMP_DATA((void *)i, (PVOID)0x910);
      if ( MmIsAddressValid((PVOID)i) )
      {
        v4 = *(void **)(i + 56);
        if ( v4 )
        {
          ACPI_ADD_TRIAGE_DUMP_DATA(v4, (PVOID)0x10);
          AcpiAddTriageNSTree(*(void ***)(i + 56));
        }
      }
    }
  }
  AcpiAddTriageAcpiGpe((__int64)a1);
  ACPI_ADD_TRIAGE_DUMP_DATA(a1[84], (PVOID)0xC00);
}
