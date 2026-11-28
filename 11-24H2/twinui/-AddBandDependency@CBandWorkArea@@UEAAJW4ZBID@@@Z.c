/*
 * XREFs of ?AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x1800A1460
 * Callers:
 *     <none>
 * Callees:
 *     ?BandIDCompare@@YAHPEBW4ZBID@@0_J@Z @ 0x1800A1544 (-BandIDCompare@@YAHPEBW4ZBID@@0_J@Z.c)
 *     DSA_InsertItem @ 0x1800A2400 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x1800C9170 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CBandWorkArea::AddBandDependency(__int64 a1, int a2)
{
  unsigned int v3; // edi
  int *v4; // rbp
  int v5; // ebp
  int i; // ebx
  const enum ZBID *ItemPtr; // rax
  int pitem; // [rsp+48h] [rbp+10h] BYREF

  pitem = a2;
  v3 = -2147317562;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  v4 = *(int **)(a1 + 24);
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0;
  for ( i = 0; i < v5; ++i )
  {
    ItemPtr = (const enum ZBID *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 24), i);
    if ( !(unsigned int)BandIDCompare((const enum ZBID *)&pitem, ItemPtr, 0LL) )
    {
      if ( i != -1 )
        goto LABEL_7;
      break;
    }
  }
  v3 = -2147024882;
  if ( DSA_InsertItem(*(HDSA *)(a1 + 24), 0x7FFFFFFF, &pitem) != -1 )
    v3 = 0;
LABEL_7:
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  return v3;
}
