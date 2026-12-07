/*
 * XREFs of HalpAcpiGetTableWork
 * Callers:
 *     HalAcpiGetTableDispatch
 *     HalMatchAcpiOemId
 *     HalpAcpiGetAllTablesWork
 *     HalpAcpiGetFacsMapping
 *     HalpAcpiGetTable
 *     HalpAcpiGetTableFromBios
 * Callees:
 *     HalpAcpiCacheTable
 *     HalpAcpiCopyBiosTable
 *     HalpAcpiGetCachedTable
 *     HalpAcpiGetTableFromBios
 *     HalpAcpiIsCachedTableCompromised
 *     HalpUnmapVirtualAddress
 *     MiUnmapContiguousMemory
 */

char *__fastcall HalpAcpiGetTableWork(__int64 a1, int a2, char *a3, char *a4)
{
  void *Buf2; // rax
  unsigned __int64 v9; // rbx
  _DWORD *TableFromBios; // rax
  char *v12; // rdi
  unsigned int v13; // [rsp+30h] [rbp-18h] BYREF
  __int64 v14; // [rsp+38h] [rbp-10h] BYREF

  v14 = 0LL;
  v13 = 0;
  Buf2 = (void *)HalpAcpiGetCachedTable(a2, a3, a4);
  v9 = (unsigned __int64)Buf2;
  if ( !Buf2 || HalpAcpiIsCachedTableCompromised(a1, a2, a3, a4, Buf2) )
  {
    TableFromBios = HalpAcpiGetTableFromBios(a1, a2, a3, a4, &v13, &v14);
    v9 = (unsigned __int64)TableFromBios;
    if ( TableFromBios )
    {
      v12 = HalpAcpiCopyBiosTable(a1, TableFromBios, v14);
      if ( a1 )
      {
        HalpUnmapVirtualAddress(v9, ((v9 & 0xFFF) + v13 + 4095LL) >> 12, 0);
      }
      else
      {
        MiUnmapContiguousMemory(v9, v13, 1);
      }
      if ( v12 )
      {
        HalpAcpiCacheTable(a1, (__int64)v12);
        return v12;
      }
      else
      {
        return 0LL;
      }
    }
  }
  return (char *)v9;
}
