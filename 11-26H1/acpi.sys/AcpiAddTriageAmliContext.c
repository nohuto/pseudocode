/*
 * XREFs of AcpiAddTriageAmliContext
 * Callers:
 *     AcpiAddTriageAmliGlobal
 * Callees:
 *     ACPI_ADD_TRIAGE_DUMP_DATA
 *     AcpiAddTriageNSTree
 */

void __fastcall AcpiAddTriageAmliContext(unsigned int *a1, _QWORD *a2)
{
  _DWORD *i; // rbx
  __int64 v5; // rax
  __int64 j; // rdi
  __int64 k; // rdi
  void *v8; // rdx

  if ( MmIsAddressValid(a1) )
  {
    ACPI_ADD_TRIAGE_DUMP_DATA(a2, (PVOID)a1[9]);
    for ( i = (_DWORD *)a2[52]; i && MmIsAddressValid(i); i = (_DWORD *)*((_QWORD *)i + 1) )
    {
      if ( *i == 1280065859 )
      {
        ACPI_ADD_TRIAGE_DUMP_DATA(i, (PVOID)a1[15]);
        AcpiAddTriageNSTree((void **)(*((_QWORD *)i + 6) + 120LL));
        v5 = (unsigned int)i[15];
        if ( (_DWORD)v5 )
        {
          ACPI_ADD_TRIAGE_DUMP_DATA(*((void **)i + 8), (PVOID)(40 * v5));
          for ( j = 0LL; (unsigned int)j < i[15]; j = (unsigned int)(j + 1) )
          {
            if ( MmIsAddressValid((PVOID)(*((_QWORD *)i + 8) + 40 * j)) )
            {
              ACPI_ADD_TRIAGE_DUMP_DATA(
                *(void **)(*((_QWORD *)i + 8) + 40 * j + 32),
                (PVOID)*(unsigned int *)(*((_QWORD *)i + 8) + 40 * j + 24));
            }
          }
        }
        for ( k = 0LL; k != 8; ++k )
        {
          ACPI_ADD_TRIAGE_DUMP_DATA(*(void **)&i[10 * k + 26], (PVOID)(unsigned int)i[10 * k + 24]);
        }
      }
      else
      {
        if ( *i == 1347371859 )
        {
          v8 = (void *)a1[14];
        }
        else
        {
          v8 = (void *)a1[11];
        }
        ACPI_ADD_TRIAGE_DUMP_DATA(i, v8);
      }
    }
  }
}
