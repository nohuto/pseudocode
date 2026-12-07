/*
 * XREFs of HalpAcpiCopyBiosTable
 * Callers:
 *     HalpAcpiGetAllTablesWork
 *     HalpAcpiGetRsdt
 *     HalpAcpiGetTableWork
 *     HalpAcpiTableCacheInit
 * Callees:
 *     HalpAcpiAllocateMemory
 *     KeBugCheckEx
 *     memset_0
 *     RtlCopyDeviceMemory
 */

char *__fastcall HalpAcpiCopyBiosTable(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned int v4; // esi
  _QWORD *Memory; // rax
  _QWORD *v7; // rbp
  char *v8; // rbx
  int v9; // edx
  unsigned int v10; // eax

  v4 = a2[1] + 24;
  Memory = (_QWORD *)HalpAcpiAllocateMemory(a1, v4);
  v7 = Memory;
  if ( !Memory )
  {
    return 0LL;
  }
  memset_0(Memory, 0, v4);
  v7[2] = a3;
  v8 = (char *)(v7 + 3);
  RtlCopyDeviceMemory(v7 + 3, a2, (unsigned int)a2[1]);
  v9 = 0;
  if ( *a2 == 1346584902 )
  {
    if ( *((_BYTE *)a2 + 8) )
    {
      if ( *((_BYTE *)a2 + 8) == 1 )
      {
        v10 = 116;
      }
      else if ( *((_BYTE *)a2 + 8) == 2 )
      {
        v10 = 129;
      }
      else
      {
        v10 = 244;
        if ( *((_BYTE *)a2 + 8) != 3 )
        {
LABEL_12:
          if ( a2[1] < v10 )
          {
            goto LABEL_14;
          }
LABEL_13:
          if ( v9 < 0 )
          {
LABEL_14:
            KeBugCheckEx(0xA5u, 0x1000BuLL, 0x50434146uLL, (ULONG_PTR)a2, 0LL);
          }
          return v8;
        }
      }
    }
    else
    {
      v10 = 0;
      v9 = -1072431089;
    }
    if ( a2[1] > v10 )
    {
      goto LABEL_13;
    }
    goto LABEL_12;
  }
  return v8;
}
