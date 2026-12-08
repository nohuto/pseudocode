/*
 * XREFs of MiTransferMemoryPagefileData
 * Callers:
 *     MiGatherPagefilePages
 *     MiReadFromMemoryPagefile
 *     MiZeroPageFile
 * Callees:
 *     MiCopyMemoryPagefileData
 *     MiFindPageFileMemoryExtent
 *     MmMapLockedPagesSpecifyCache
 */

char __fastcall MiTransferMemoryPagefileData(__int64 a1, struct _MDL *a2, int a3, int a4)
{
  char *MappedSystemVa; // rsi
  char *v9; // rax
  int v10; // ebp
  struct _MDL *v11; // r15
  ULONG v12; // edi
  __int64 PageFileMemoryExtent; // rax
  unsigned int v14; // ecx
  __int64 v15; // rbx

  MappedSystemVa = 0LL;
  LOBYTE(v9) = KeGetCurrentIrql();
  if ( (_BYTE)v9 == 2 )
  {
    v10 = 1;
  }
  else
  {
    v10 = 0;
    if ( (a2->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)a2->MappedSystemVa;
    }
    else
    {
      v9 = (char *)MmMapLockedPagesSpecifyCache(a2, 0, MmCached, 0LL, 0, 0x40000010u);
      MappedSystemVa = v9;
    }
  }
  v11 = a2 + 1;
  v12 = a2->ByteCount >> 12;
  while ( v12 )
  {
    PageFileMemoryExtent = MiFindPageFileMemoryExtent(a1, a3, v10);
    v14 = v12;
    if ( *(_DWORD *)(PageFileMemoryExtent + 28) - a3 + 1 <= v12 )
    {
      v14 = *(_DWORD *)(PageFileMemoryExtent + 28) - a3 + 1;
    }
    v15 = v14;
    LOBYTE(v9) = MiCopyMemoryPagefileData(
                   v11,
                   (__int64)MappedSystemVa,
                   *(_QWORD *)(PageFileMemoryExtent + 32) + (unsigned int)(a3 - *(_DWORD *)(PageFileMemoryExtent + 24)),
                   v14,
                   a4);
    v12 -= v15;
    v11 = (struct _MDL *)((char *)v11 + 8 * v15);
    a3 += v15;
    if ( MappedSystemVa )
    {
      MappedSystemVa += 4096 * v15;
    }
  }
  return (char)v9;
}
