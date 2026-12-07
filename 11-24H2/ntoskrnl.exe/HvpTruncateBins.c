/*
 * XREFs of HvpTruncateBins
 * Callers:
 *     HvStoreModifiedData
 * Callees:
 *     CmpTestRegistryLockExclusive
 *     ExIsResourceAcquiredExclusiveLite
 *     HvFreeHivePartial
 *     HvpGetCellMap
 *     HvpMapEntryGetFreeBin
 *     KeBugCheckEx
 */

char __fastcall HvpTruncateBins(ULONG_PTR BugCheckParameter2)
{
  unsigned int *v2; // r14
  int i; // ebx
  unsigned int j; // edi
  _BYTE *CellMap; // rax
  unsigned int v7; // r8d
  __int64 FreeBin; // rax
  char IsResourceAcquiredExclusiveLite; // al

  v2 = (unsigned int *)(BugCheckParameter2 + 280);
  for ( i = 0; i < 2; ++i )
  {
    for ( j = *v2; j; j = *(_DWORD *)(FreeBin + 20) )
    {
      CellMap = (_BYTE *)HvpGetCellMap(BugCheckParameter2, j + (i << 31) - 4096);
      if ( !CellMap )
      {
        KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v7, 0x13CBuLL);
      }
      FreeBin = HvpMapEntryGetFreeBin(CellMap);
      if ( !FreeBin )
      {
        break;
      }
    }
    if ( dword_140EF7308 != 1 )
    {
      if ( i )
      {
        goto LABEL_11;
      }
      if ( j + 0x10000 > *(_DWORD *)(BugCheckParameter2 + 1792) )
      {
        goto LABEL_12;
      }
      IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(CmpRegistryLock);
      goto LABEL_19;
    }
    if ( i )
    {
      goto LABEL_11;
    }
    if ( j + 0x10000 <= *(_DWORD *)(BugCheckParameter2 + 1792) )
    {
      IsResourceAcquiredExclusiveLite = CmpTestRegistryLockExclusive();
LABEL_19:
      if ( IsResourceAcquiredExclusiveLite )
      {
LABEL_11:
        HvFreeHivePartial(BugCheckParameter2, j, i);
      }
    }
LABEL_12:
    v2 += 158;
  }
  return 0;
}
