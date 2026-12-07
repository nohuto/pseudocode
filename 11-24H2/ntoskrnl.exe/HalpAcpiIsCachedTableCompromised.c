/*
 * XREFs of HalpAcpiIsCachedTableCompromised
 * Callers:
 *     HalpAcpiGetTableWork
 * Callees:
 *     HalpAcpiGetTableFromBios
 *     HalpUnmapVirtualAddress
 *     memcmp
 *     MiUnmapContiguousMemory
 */

char __fastcall HalpAcpiIsCachedTableCompromised(__int64 a1, int a2, char *a3, char *a4, void *Buf2)
{
  const char *v5; // r10
  int v7; // eax
  bool v8; // bl
  unsigned int *TableFromBios; // rax
  unsigned __int64 v11; // rdi
  unsigned int v12; // [rsp+30h] [rbp-18h] BYREF
  __int64 v13; // [rsp+38h] [rbp-10h] BYREF

  v13 = 0LL;
  v5 = "SLIC";
  v12 = 0;
  v7 = 0;
  while ( a2 != *(_DWORD *)v5 )
  {
    ++v7;
    v5 += 4;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        return 0;
      }
      break;
    }
  }
  TableFromBios = HalpAcpiGetTableFromBios(a1, a2, a3, a4, &v12, &v13);
  v11 = (unsigned __int64)TableFromBios;
  if ( !TableFromBios )
  {
    return 1;
  }
  v8 = memcmp(TableFromBios, Buf2, TableFromBios[1]) != 0;
  if ( a1 )
  {
    HalpUnmapVirtualAddress(v11, ((v11 & 0xFFF) + v12 + 4095LL) >> 12, 0);
  }
  else
  {
    MiUnmapContiguousMemory(v11, v12, 1);
  }
  return v8;
}
