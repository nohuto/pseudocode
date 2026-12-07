/*
 * XREFs of ACPI_ADD_TRIAGE_DUMP_DATA
 * Callers:
 *     AcpiAddTriageAcpiDeviceExtension
 *     AcpiAddTriageAcpiGlobal
 *     AcpiAddTriageAcpiGpe
 *     AcpiAddTriageAcpiList
 *     AcpiAddTriageAmliContext
 *     AcpiAddTriageAmliGlobal
 *     AcpiAddTriageNSTree
 *     AcpiDumpRoutine
 * Callees:
 *     <none>
 */

void __fastcall ACPI_ADD_TRIAGE_DUMP_DATA(void *MaxDataSize, PVOID Address)
{
  ULONG v3; // ebx
  SIZE_T v4; // r9

  if ( MaxDataSize )
  {
    v3 = (unsigned int)MaxDataSize;
    if ( MmIsAddressValid(MaxDataSize) )
    {
      KeAddTriageDumpDataBlock(KtriageDumpDataArray, v3, Address, v4);
    }
  }
}
