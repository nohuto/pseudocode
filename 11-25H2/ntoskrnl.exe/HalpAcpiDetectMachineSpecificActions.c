/*
 * XREFs of HalpAcpiDetectMachineSpecificActions
 * Callers:
 *     HalpSetupAcpiPhase0
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcpiGetTable
 *     memcmp
 */

int __fastcall HalpAcpiDetectMachineSpecificActions(__int64 a1)
{
  char *Table; // rax
  int v2; // ebp
  int *v3; // rbx
  _DWORD *v4; // rdi
  int v6; // esi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  Table = (char *)&retaddr;
  v2 = 0;
  v3 = &dword_140C87FCC;
  v4 = 0LL;
  do
  {
    v6 = *(v3 - 1);
    if ( v6 != v2 )
    {
      Table = HalpAcpiGetTable(a1, v6, 0LL, 0LL);
      v4 = Table;
      v2 = v6;
    }
    if ( v4 )
    {
      if ( *(_BYTE *)v3 != 1
        || (LODWORD(Table) = memcmp((char *)v4 + 10, *(const void **)(v3 + 1), (unsigned int)v3[3]), !(_DWORD)Table)
        && (*((_BYTE *)v3 + 16) != 1
         || (LODWORD(Table) = memcmp(v4 + 4, *(const void **)(v3 + 5), (unsigned int)v3[7]), !(_DWORD)Table)
         && (*((_BYTE *)v3 + 32) != 1 || (LODWORD(Table) = v3[9], v4[6] == (_DWORD)Table))) )
      {
        LODWORD(Table) = guard_dispatch_icall_no_overrides((__int64)(v3 - 3), v4);
      }
    }
    v3 += 14;
  }
  while ( *(_QWORD *)(v3 - 3) );
  return (int)Table;
}
