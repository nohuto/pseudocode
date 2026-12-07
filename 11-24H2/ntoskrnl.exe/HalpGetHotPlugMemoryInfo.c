/*
 * XREFs of HalpGetHotPlugMemoryInfo
 * Callers:
 *     HalpDpInitDiscard
 * Callees:
 *     HalpAcpiGetTable
 */

char *__fastcall HalpGetHotPlugMemoryInfo(__int64 a1)
{
  char *Table; // rdi
  char *result; // rax
  char *v4; // r10
  char *v5; // rdx
  unsigned __int64 v6; // r8
  __int64 v7; // rcx
  char *v8; // r9
  __int64 v9; // rcx

  Table = HalpAcpiGetTable(a1, 1413567059, 0LL, 0LL);
  result = HalpAcpiGetTable(a1, 1413698381, 0LL, 0LL);
  v4 = result;
  if ( Table )
  {
    v5 = Table + 48;
    v6 = (unsigned __int64)&Table[*((unsigned int *)Table + 1)];
    if ( (unsigned __int64)(Table + 50) <= v6 )
    {
      do
      {
        v7 = (unsigned __int8)v5[1];
        if ( (unsigned __int8)v7 < 2u )
        {
          break;
        }
        v8 = &v5[v7];
        if ( (unsigned __int64)&v5[v7] > v6 )
        {
          break;
        }
        if ( *v5 == 1 && (unsigned __int8)v7 >= 0x28u )
        {
          v9 = *((_QWORD *)v5 + 2);
          if ( (v5[28] & 3) == 3 && v9 && v9 + *((_QWORD *)v5 + 1) - 1LL > HalpMaxHotPlugMemoryAddress )
          {
            HalpMaxHotPlugMemoryAddress = v9 + *((_QWORD *)v5 + 1) - 1LL;
          }
        }
        result = v8 + 2;
        v5 = v8;
      }
      while ( (unsigned __int64)(v8 + 2) <= v6 );
    }
    if ( v4 )
    {
      result = (char *)*((_QWORD *)v4 + 6);
      if ( (__int64)result > HalpMaxHotPlugMemoryAddress )
      {
        HalpMaxHotPlugMemoryAddress = *((_QWORD *)v4 + 6);
      }
    }
  }
  return result;
}
