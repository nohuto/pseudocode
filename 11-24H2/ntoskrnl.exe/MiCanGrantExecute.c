/*
 * XREFs of MiCanGrantExecute
 * Callers:
 *     MiLargePageFault
 *     MiValidFault
 * Callees:
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiUnlockVadTree
 */

__int64 __fastcall MiCanGrantExecute(__int64 a1, unsigned __int64 a2)
{
  unsigned int v2; // ebx
  struct _LIST_ENTRY *Address; // rdi
  int Flink; // ecx
  char v7; // dl

  v2 = 0;
  if ( !*(_QWORD *)(a1 + 784) )
  {
    return 0LL;
  }
  if ( *(_WORD *)(a1 + 1772) != 332 )
  {
    return 0LL;
  }
  if ( (KeFeatureBits & 0x40000000) == 0 )
  {
    v7 = *(_BYTE *)(a1 + 147);
    if ( (v7 & 2) == 0 && ((KeFeatureBits & 0x80000000) != 0 || (v7 & 1) != 0) )
    {
      return 0LL;
    }
  }
  if ( (a2 & 0xFFFFFFFFFFFFF000uLL) == 0x7FFE0000 && (*(_DWORD *)(a1 + 1532) & 1) == 0 )
  {
    return 1LL;
  }
  MiLockVadTree(1);
  Address = MiLocateAddress(a2);
  MiUnlockVadTree(1, 0x11u);
  if ( !Address )
  {
    return 0LL;
  }
  Flink = (int)Address[3].Flink;
  if ( (Flink & 0x70) == 0x30 )
  {
    return 0LL;
  }
  if ( (Flink & 0x70) == 0x20 )
  {
    LOBYTE(v2) = (Flink & 0xF80) != 128;
    return v2;
  }
  return 1LL;
}
