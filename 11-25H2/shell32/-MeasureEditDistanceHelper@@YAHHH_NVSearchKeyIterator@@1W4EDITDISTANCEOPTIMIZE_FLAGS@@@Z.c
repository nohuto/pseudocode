/*
 * XREFs of ?MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x180595F4C
 * Callers:
 *     ?IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z @ 0x18053A564 (-IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z.c)
 *     ?MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x180595F4C (-MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z.c)
 * Callees:
 *     ?Next@SearchKeyIterator@@QEAAXXZ @ 0x18053A674 (-Next@SearchKeyIterator@@QEAAXXZ.c)
 *     ?IsEqual@SearchKeyIterator@@QEBA_NAEBV1@@Z @ 0x180595F10 (-IsEqual@SearchKeyIterator@@QEBA_NAEBV1@@Z.c)
 *     ?MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x180595F4C (-MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z.c)
 */

__int64 __fastcall MeasureEditDistanceHelper(
        int a1,
        int a2,
        unsigned __int8 a3,
        __int128 *a4,
        SearchKeyIterator *a5,
        char a6)
{
  SearchKeyIterator *v10; // xmm1_8
  int v11; // ebx
  _DWORD *v12; // rcx
  _DWORD *v13; // rsi
  int v14; // r12d
  __int128 v15; // xmm2
  SearchKeyIterator *v16; // xmm3_8
  __int64 v17; // r8
  char v18; // r10
  unsigned __int8 v19; // r10
  char v20; // dl
  __int64 v21; // xmm1_8
  int v22; // eax
  __int64 v23; // xmm1_8
  __int128 v24; // xmm0
  int v25; // eax
  __int128 v27; // [rsp+30h] [rbp-89h] BYREF
  __int64 v28; // [rsp+40h] [rbp-79h]
  __int128 v29; // [rsp+50h] [rbp-69h] BYREF
  SearchKeyIterator *v30; // [rsp+60h] [rbp-59h]
  __int128 v31; // [rsp+70h] [rbp-49h] BYREF
  SearchKeyIterator *v32; // [rsp+80h] [rbp-39h]
  __int128 v33; // [rsp+88h] [rbp-31h] BYREF
  SearchKeyIterator *v34; // [rsp+98h] [rbp-21h]
  __int128 v35; // [rsp+A0h] [rbp-19h]
  __int128 v36; // [rsp+B0h] [rbp-9h]
  char v37; // [rsp+110h] [rbp+57h]
  unsigned __int8 v38; // [rsp+120h] [rbp+67h]
  SearchKeyIterator *v39; // [rsp+128h] [rbp+6Fh]
  SearchKeyIterator *v40; // [rsp+130h] [rbp+77h]

  v10 = (SearchKeyIterator *)*((_QWORD *)a4 + 2);
  v11 = 0x7FFFFFFF;
  v35 = *a4;
  v12 = (_DWORD *)((char *)a5 + 16);
  v37 = 0;
  v31 = v35;
  v13 = (_DWORD *)((char *)a5 + 16);
  v39 = v10;
  v36 = *(_OWORD *)a5;
  v33 = v36;
  v40 = (SearchKeyIterator *)*((_QWORD *)a5 + 2);
  v34 = v40;
  v32 = v10;
  while ( a2 <= a1 )
  {
    v13 = v12;
    if ( a2 >= v11 )
      break;
    if ( *(_DWORD *)a4 >= *((_DWORD *)a4 + 4) )
      break;
    if ( !*((_DWORD *)a4 + 1) )
      break;
    v13 = (_DWORD *)((char *)a5 + 16);
    if ( *(_DWORD *)a5 >= *((_DWORD *)a5 + 4) || !*((_DWORD *)a5 + 1) )
      break;
    v14 = a3 + 1;
    if ( SearchKeyIterator::IsEqual((SearchKeyIterator *)a4, a5) )
    {
      v15 = v35;
      v37 = 0;
      v16 = v39;
    }
    else
    {
      if ( v37 )
      {
        if ( !SearchKeyIterator::IsEqual(a5, (const struct SearchKeyIterator *)&v31)
          || !SearchKeyIterator::IsEqual((SearchKeyIterator *)a4, (const struct SearchKeyIterator *)&v33) )
        {
          a2 += v14;
        }
        v37 = 0;
      }
      else
      {
        a2 += v14;
        v37 = 1;
      }
      v15 = *a4;
      v16 = (SearchKeyIterator *)*((_QWORD *)a4 + 2);
      v36 = *(_OWORD *)a5;
      v33 = v36;
      v40 = (SearchKeyIterator *)*((_QWORD *)a5 + 2);
      v34 = v40;
      v35 = v15;
      v31 = v15;
      v39 = v16;
      v32 = v16;
    }
    SearchKeyIterator::Next((SearchKeyIterator *)a4);
    SearchKeyIterator::Next(a5);
    v19 = v18 ^ 1;
    v38 = v19;
    if ( !v20 )
    {
      if ( (a6 & 1) != 0 )
      {
        v21 = *((_QWORD *)a5 + 2);
        LOBYTE(v17) = v19;
        v27 = *(_OWORD *)a5;
        v28 = v21;
        v29 = v15;
        v30 = v16;
        v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, __int128 *, __int128 *, int))MeasureEditDistanceHelper)(
                (unsigned int)a1,
                (unsigned int)a2,
                v17,
                &v29,
                &v27,
                1);
        if ( v22 == a2 )
        {
          if ( v11 >= v22 )
            v11 = v22;
          break;
        }
        v19 = v38;
        if ( v22 > a2 && v22 <= a1 && v11 >= v22 )
          v11 = v22;
      }
      if ( (a6 & 2) != 0 )
      {
        v23 = *((_QWORD *)a4 + 2);
        v29 = v36;
        LOBYTE(v17) = v19;
        v30 = v40;
        v24 = *a4;
        v28 = v23;
        v27 = v24;
        v25 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, __int128 *, __int128 *, int))MeasureEditDistanceHelper)(
                (unsigned int)a1,
                (unsigned int)a2,
                v17,
                &v27,
                &v29,
                2);
        if ( v25 == a2 )
        {
          if ( v11 >= v25 )
            v11 = v25;
          break;
        }
        if ( v25 > a2 && v25 <= a1 && v11 >= v25 )
          v11 = v25;
      }
    }
    a3 = v38;
    v12 = (_DWORD *)((char *)a5 + 16);
    a6 = 3;
  }
  if ( (*(_DWORD *)a5 >= *v13 || !*((_DWORD *)a5 + 1))
    && (*(_DWORD *)a4 < *((_DWORD *)a4 + 4) && *((_DWORD *)a4 + 1) || !a2) )
  {
    a2 = a1 + 1;
  }
  if ( a2 < v11 )
    return (unsigned int)a2;
  return (unsigned int)v11;
}
