/*
 * XREFs of NtfsCompareLcbTableEntriesCaseInsensitive @ 0x1401AE310
 * Callers:
 *     FsLibLookupFirstMatchingElementGenericTableAvl @ 0x14001CD70 (FsLibLookupFirstMatchingElementGenericTableAvl.c)
 *     FsLibInsertElementGenericTableAvl @ 0x14001D640 (FsLibInsertElementGenericTableAvl.c)
 *     FsLibLookupElementGenericTableAvl @ 0x14002D56C (FsLibLookupElementGenericTableAvl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsCompareLcbTableEntriesCaseInsensitive(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned int v7; // ebx
  unsigned int v8; // r11d
  unsigned int v9; // r11d
  unsigned int v10; // r14d
  unsigned int i; // r10d
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 v14; // r8
  unsigned __int16 v15; // ax

  v5 = *(_QWORD *)(a1 - 504);
  v6 = *(_QWORD *)(v5 + 784);
  v7 = *(_DWORD *)(v5 + 780);
  v8 = *(unsigned __int16 *)(a2 - 16);
  if ( *(_WORD *)(a2 - 16) >= *(_WORD *)(a3 - 16) )
    v8 = *(unsigned __int16 *)(a3 - 16);
  v9 = v8 >> 1;
  v10 = 0;
  for ( i = 0; i < v9; ++i )
  {
    v12 = 2LL * i;
    v13 = *(unsigned __int16 *)(v12 + *(_QWORD *)(a3 - 8));
    v14 = *(unsigned __int16 *)(v12 + *(_QWORD *)(a2 - 8));
    if ( (unsigned int)v13 < v7 )
      LOWORD(v13) = *(_WORD *)(v6 + 2 * v13);
    if ( (unsigned int)v14 < v7 )
      LOWORD(v14) = *(_WORD *)(v6 + 2 * v14);
    if ( (unsigned __int16)v14 < (unsigned __int16)v13 )
      return v10;
    if ( (unsigned __int16)v14 > (unsigned __int16)v13 )
      return 1;
  }
  v15 = *(_WORD *)(a2 - 16);
  if ( v15 >= *(_WORD *)(a3 - 16) )
  {
    if ( v15 <= *(_WORD *)(a3 - 16) )
      return 2;
    else
      return 1;
  }
  return v10;
}
