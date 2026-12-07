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

char __fastcall MiTransferMemoryPagefileData(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v8; // rsi
  PVOID v9; // rax
  int v10; // ebp
  _QWORD *v11; // r15
  unsigned int v12; // edi
  __int64 PageFileMemoryExtent; // rax
  unsigned int v14; // ecx
  __int64 v15; // rbx

  v8 = 0LL;
  LOBYTE(v9) = KeGetCurrentIrql();
  if ( (_BYTE)v9 == 2 )
  {
    v10 = 1;
  }
  else
  {
    v10 = 0;
    if ( (*(_BYTE *)(a2 + 10) & 5) != 0 )
    {
      v8 = *(_QWORD *)(a2 + 24);
    }
    else
    {
      v9 = MmMapLockedPagesSpecifyCache((PMDL)a2, 0, MmCached, 0LL, 0, 0x40000010u);
      v8 = (__int64)v9;
    }
  }
  v11 = (_QWORD *)(a2 + 48);
  v12 = *(_DWORD *)(a2 + 40) >> 12;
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
                   v8,
                   *(_QWORD *)(PageFileMemoryExtent + 32) + (unsigned int)(a3 - *(_DWORD *)(PageFileMemoryExtent + 24)),
                   v14,
                   a4);
    v12 -= v15;
    v11 += v15;
    a3 += v15;
    if ( v8 )
    {
      v8 += v15 << 12;
    }
  }
  return (char)v9;
}
