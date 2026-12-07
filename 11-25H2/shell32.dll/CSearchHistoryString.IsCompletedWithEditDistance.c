/*
 * XREFs of ?IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z
 * Callees:
 *     ?GetSearchKeyFlags@@YA?AW4SEARCHKEY_FLAGS@@PEBG@Z
 *     ?MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z
 *     ?Next@SearchKeyIterator@@QEAAXXZ
 */

bool __fastcall CSearchHistoryString::IsCompletedWithEditDistance(
        CSearchHistoryString *this,
        const unsigned __int16 *a2,
        const struct CSearchHistoryString *a3,
        int *a4)
{
  int SearchKeyFlags; // eax
  unsigned int v8; // eax
  __int64 v9; // r11
  unsigned int v10; // r10d
  __int16 v11; // r11
  __int64 v12; // rax
  int v13; // ebx
  int v14; // eax
  __int128 v16; // [rsp+38h] [rbp-9h] BYREF
  unsigned __int64 v17; // [rsp+48h] [rbp+7h]
  __int128 v18; // [rsp+58h] [rbp+17h] BYREF
  unsigned __int64 v19; // [rsp+68h] [rbp+27h]
  __int128 v20; // [rsp+78h] [rbp+37h] BYREF
  unsigned __int64 v21; // [rsp+88h] [rbp+47h]

  *a4 = 0x7FFFFFFF;
  SearchKeyFlags = GetSearchKeyFlags(a2);
  *((_QWORD *)&v18 + 1) = *((_QWORD *)this + 1);
  LODWORD(v19) = *((_DWORD *)this + 4);
  *(_QWORD *)&v18 = 0LL;
  HIDWORD(v19) = SearchKeyFlags;
  SearchKeyIterator::Next((SearchKeyIterator *)&v18);
  v8 = *((_DWORD *)a3 + 4);
  *((_QWORD *)&v16 + 1) = *((_QWORD *)a3 + 1);
  *(_QWORD *)&v16 = v9;
  v17 = __PAIR64__(v10, v8);
  SearchKeyIterator::Next((SearchKeyIterator *)&v16);
  v12 = -1LL;
  do
  {
    ++v12;
  }
  while ( *(_WORD *)(*(_QWORD *)this + 2 * v12) != v11 );
  v13 = (int)v12 / 4;
  if ( (int)v12 / 4 > 0 )
  {
    v20 = v16;
    if ( v13 >= 10 )
    {
      v13 = 10;
    }
    v21 = v17;
    v16 = v18;
    v17 = v19;
    v14 = MeasureEditDistanceHelper(v13, 0, 0, &v16, (SearchKeyIterator *)&v20, 3);
    *a4 = v14;
    LOBYTE(v11) = v14 <= v13;
  }
  return v11;
}
