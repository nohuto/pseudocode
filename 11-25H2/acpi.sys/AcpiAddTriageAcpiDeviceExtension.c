/*
 * XREFs of AcpiAddTriageAcpiDeviceExtension
 * Callers:
 *     AcpiAddTriagePowerRequestEntry
 * Callees:
 *     ACPI_ADD_TRIAGE_DUMP_DATA
 *     AcpiAddTriageNSTree
 */

void __fastcall AcpiAddTriageAcpiDeviceExtension(__int64 a1)
{
  PVOID *v2; // rsi
  __int64 v3; // rdi
  _BYTE *v4; // rcx
  __int64 v5; // rdx
  void *v6; // rcx
  _BYTE *v7; // rcx
  void *v8; // rcx
  void **v9; // rcx
  __int64 v10; // rdi
  void **v11; // rsi
  __int64 v12; // rbp
  void **v13; // rbx

  if ( a1 && *(_DWORD *)(a1 + 16) == 1599293264 )
  {
    ACPI_ADD_TRIAGE_DUMP_DATA((void *)a1, (PVOID)0x468);
    v2 = (PVOID *)(a1 + 608);
    if ( a1 != -608 )
    {
      v3 = -1LL;
      if ( *v2 && MmIsAddressValid(*v2) )
      {
        v4 = *v2;
        v5 = -1LL;
        do
        {
          ++v5;
        }
        while ( v4[v5] );
        ACPI_ADD_TRIAGE_DUMP_DATA(v4, (PVOID)(v5 + 1));
      }
      v6 = *(void **)(a1 + 616);
      if ( v6 && MmIsAddressValid(v6) )
      {
        v7 = *(_BYTE **)(a1 + 616);
        do
        {
          ++v3;
        }
        while ( v7[v3] );
        ACPI_ADD_TRIAGE_DUMP_DATA(v7, (PVOID)(v3 + 1));
      }
    }
    v8 = *(void **)(a1 + 760);
    if ( v8 )
    {
      ACPI_ADD_TRIAGE_DUMP_DATA(v8, (PVOID)0x10);
      v9 = *(void ***)(a1 + 760);
      if ( *v9 )
      {
        AcpiAddTriageNSTree(v9);
      }
    }
    v10 = 5LL;
    v11 = (void **)(a1 + 408);
    v12 = 5LL;
    do
    {
      ACPI_ADD_TRIAGE_DUMP_DATA(*v11++, (PVOID)0x38);
      --v12;
    }
    while ( v12 );
    ACPI_ADD_TRIAGE_DUMP_DATA(*(void **)(a1 + 448), (PVOID)0x38);
    v13 = (void **)(a1 + 456);
    do
    {
      ACPI_ADD_TRIAGE_DUMP_DATA(*v13++, (PVOID)8);
      --v10;
    }
    while ( v10 );
  }
}
