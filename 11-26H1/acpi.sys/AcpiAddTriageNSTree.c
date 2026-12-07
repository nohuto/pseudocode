/*
 * XREFs of AcpiAddTriageNSTree
 * Callers:
 *     AcpiAddTriageAcpiDeviceExtension
 *     AcpiAddTriageAcpiGlobal
 *     AcpiAddTriageAmliContext
 * Callees:
 *     ACPI_ADD_TRIAGE_DUMP_DATA
 *     AMLIGetFirstChildNoLock
 *     AMLIGetNextSiblingNoLock
 *     AMLIGetParentNoLock
 */

char __fastcall AcpiAddTriageNSTree(void **a1)
{
  void **v1; // rbx
  __int64 v2; // rax
  void *v3; // rdi
  __int64 v4; // rdx
  unsigned int v5; // eax
  void **i; // rax
  __int64 v7; // rdx
  void *v8; // rsi
  __int64 v9; // rdx
  unsigned int v10; // eax
  __int64 **v11; // rdi

  v1 = a1;
  LOBYTE(v2) = MmIsAddressValid(a1);
  if ( (_BYTE)v2 && v1 )
  {
    do
    {
      v3 = *v1;
      ACPI_ADD_TRIAGE_DUMP_DATA(*v1, (PVOID)0xA0);
      if ( MmIsAddressValid(v3) )
      {
        v5 = *((_DWORD *)v3 + 22);
        if ( v5 )
        {
          ACPI_ADD_TRIAGE_DUMP_DATA(*((void **)v3 + 12), (PVOID)v5);
        }
      }
      for ( i = (void **)AMLIGetFirstChildNoLock(v1, v4); ; i = (void **)AMLIGetNextSiblingNoLock(v11, v9) )
      {
        v11 = (__int64 **)i;
        if ( !i )
        {
          break;
        }
        v8 = *i;
        ACPI_ADD_TRIAGE_DUMP_DATA(*i, (PVOID)0xA0);
        if ( MmIsAddressValid(v8) )
        {
          v10 = *((_DWORD *)v8 + 22);
          if ( v10 )
          {
            ACPI_ADD_TRIAGE_DUMP_DATA(*((void **)v8 + 12), (PVOID)v10);
          }
        }
      }
      v2 = AMLIGetParentNoLock((__int64)v1, v7);
      v1 = (void **)v2;
    }
    while ( v2 );
  }
  return v2;
}
