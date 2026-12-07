/*
 * XREFs of ??$_Insert_counted_range@PEBUD2D_RECT_F@@@?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UD2D_RECT_F@@@std@@@std@@@1@PEBUD2D_RECT_F@@_K@Z
 * Callers:
 *     ?SetOrAppendDestinationRectangles@?$CAtlasedRectsMeshGeneratedT@VCAtlasedRectsMesh@@VCResource@@@@AEAAJAEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@_N@Z
 *     ?SetOrAppendSourceRectangles@?$CAtlasedRectsMeshGeneratedT@VCAtlasedRectsMesh@@VCResource@@@@AEAAJAEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@_N@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ?_Change_array@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAXQEAUtagRECT@@_K1@Z
 *     ?_Xlength@?$vector@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@2@@std@@CAXXZ
 *     memmove_0
 */

void __fastcall std::vector<D2D_RECT_F>::_Insert_counted_range<D2D_RECT_F const *>(
        __int64 a1,
        char *a2,
        const void *a3,
        unsigned __int64 a4)
{
  char *v4; // rdi
  __int64 v6; // rdx
  _BYTE *v8; // r14
  unsigned __int64 v11; // rsi
  __int64 v12; // rcx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  SIZE_T size_of; // rax
  char *v17; // r13
  size_t v18; // r8
  const void *v19; // rdx
  char *v20; // rcx
  __int64 v21; // r14
  unsigned __int64 v22; // rsi
  __int64 v24; // [rsp+88h] [rbp+20h]

  if ( a4 )
  {
    v4 = *(char **)(a1 + 8);
    v6 = *(_QWORD *)(a1 + 16);
    v8 = *(_BYTE **)a1;
    if ( a4 <= (v6 - (__int64)v4) >> 4 )
    {
      v21 = 16 * a4;
      v22 = (v4 - a2) >> 4;
      if ( a4 < v22 )
      {
        memmove_0(*(void **)(a1 + 8), &v4[-v21], 16 * a4);
        *(_QWORD *)(a1 + 8) = &v4[v21];
        memmove_0(&a2[16 * a4], a2, (size_t)&v4[-16LL * a4 - (_QWORD)a2]);
      }
      else
      {
        memmove_0(&a2[v21], a2, v4 - a2);
        *(_QWORD *)(a1 + 8) = &a2[16 * v22 + v21];
      }
      memmove_0(a2, a3, 16 * a4);
    }
    else
    {
      v11 = 0xFFFFFFFFFFFFFFFLL;
      v12 = (v4 - v8) >> 4;
      if ( a4 > 0xFFFFFFFFFFFFFFFLL - v12 )
      {
        std::vector<std::unique_ptr<CCachedVisualImage::CCachedTarget>>::_Xlength();
      }
      v13 = v12 + a4;
      v14 = (v6 - (__int64)v8) >> 4;
      v24 = v12 + a4;
      v15 = v14 >> 1;
      if ( v14 <= 0xFFFFFFFFFFFFFFFLL - (v14 >> 1) )
      {
        v11 = v15 + v14;
        if ( v15 + v14 < v13 )
        {
          v11 = v13;
        }
      }
      size_of = std::_Get_size_of_n<16>(v11);
      v17 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
      memmove_0(&v17[16 * ((a2 - v8) >> 4)], a3, 16 * a4);
      if ( a4 == 1 && a2 == v4 )
      {
        v18 = v4 - v8;
        v19 = v8;
        v20 = v17;
      }
      else
      {
        memmove_0(v17, v8, a2 - v8);
        v18 = v4 - a2;
        v19 = a2;
        v20 = &v17[16 * a4 + 16 * ((a2 - v8) >> 4)];
      }
      memmove_0(v20, v19, v18);
      std::vector<tagRECT>::_Change_array(a1, (__int64)v17, v24, v11);
    }
  }
}
