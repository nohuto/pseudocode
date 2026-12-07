/*
 * XREFs of CmpSubtreeEnumeratorAdvance
 * Callers:
 *     CmpDoAccessCheckOnLayeredSubtree
 *     CmpPromoteSubtree
 *     CmRenameKey
 * Callees:
 *     CmpFindKcbInHashEntryByCompressedName
 *     CmpFindKcbInHashEntryByName
 *     CmpGetKcbAtLayerHeight
 *     CmpHashCompressedComponent
 *     CmpHashUnicodeComponent
 *     CmpKeyEnumStackAdvance
 *     CmpKeyEnumStackBeginEnumerationForKeyNodeStack
 *     CmpKeyEnumStackReset
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmpPopulateKcbStack
 */

__int64 __fastcall CmpSubtreeEnumeratorAdvance(__int16 *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 KcbInHashEntryByName; // rax
  __int16 v8; // dx
  __int64 KcbAtLayerHeight; // r14
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 EntryAtLayerHeight; // rax
  __int16 v13; // dx
  bool v14; // zf
  unsigned __int8 *v15; // r12
  int v16; // ebp
  int v17; // eax
  int v18; // eax
  __m128i v19[2]; // [rsp+30h] [rbp-28h] BYREF

  v19[0] = 0LL;
  v2 = 0;
  while ( 1 )
  {
    v3 = *a1;
    if ( (v3 & 0x8000u) != 0LL )
    {
      return (unsigned int)-2147483622;
    }
    v4 = *((_QWORD *)a1 + 12) + 408 * v3;
    if ( !*(_BYTE *)v4 )
    {
      CmpKeyEnumStackBeginEnumerationForKeyNodeStack((__int16 *)(v4 + 56), *(_QWORD *)(v4 + 16), 0LL);
      *(_BYTE *)v4 = 1;
    }
    if ( (unsigned int)CmpKeyEnumStackAdvance((__int16 *)(v4 + 56)) != -2147483622 )
    {
      break;
    }
    CmpKeyEnumStackReset(v4 + 56);
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_BYTE *)v4 = 0;
    --*a1;
  }
  v5 = *(_QWORD *)(v4 + 8);
  if ( v5 )
  {
    KcbAtLayerHeight = CmpGetKcbAtLayerHeight(v5, a1[1]);
    v10 = 0LL;
    while ( v8 >= 0 )
    {
      EntryAtLayerHeight = CmpKeyNodeStackGetEntryAtLayerHeight(v4 + 64, v8);
      if ( *(_QWORD *)(EntryAtLayerHeight + 16) )
      {
        v10 = *(_QWORD *)(EntryAtLayerHeight + 16);
        break;
      }
      v8 = v13 - 1;
    }
    v14 = (*(_BYTE *)(v10 + 2) & 0x20) == 0;
    v15 = (unsigned __int8 *)(v10 + 76);
    v16 = *(unsigned __int16 *)(v10 + 72);
    v19[0].m128i_i64[1] = v10 + 76;
    v19[0].m128i_i16[0] = v16;
    v19[0].m128i_i16[1] = v16;
    if ( v14 )
    {
      v18 = CmpHashUnicodeComponent(v19);
      KcbInHashEntryByName = CmpFindKcbInHashEntryByName(
                               *(_QWORD *)(KcbAtLayerHeight + 32),
                               v18 + 37 * *(_DWORD *)(KcbAtLayerHeight + 16),
                               KcbAtLayerHeight,
                               (__int64)v19);
    }
    else
    {
      v17 = CmpHashCompressedComponent((unsigned __int8 *)(v10 + 76), v16);
      KcbInHashEntryByName = CmpFindKcbInHashEntryByCompressedName(
                               *(_QWORD *)(KcbAtLayerHeight + 32),
                               v17 + 37 * *(_DWORD *)(KcbAtLayerHeight + 16),
                               KcbAtLayerHeight,
                               v15,
                               v16);
    }
  }
  else
  {
    KcbInHashEntryByName = 0LL;
  }
  *(_QWORD *)(v4 + 424) = v4 + 64;
  if ( KcbInHashEntryByName )
  {
    CmpPopulateKcbStack(v4 + 24, KcbInHashEntryByName);
    *(_QWORD *)(v4 + 416) = v11;
  }
  ++*a1;
  return v2;
}
