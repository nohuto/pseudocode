/*
 * XREFs of ??$_Insert_counted_range@PEBUtagRECT@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UtagRECT@@@std@@@std@@@1@PEBUtagRECT@@_K@Z
 * Callers:
 *     ??$insert@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UtagRECT@@@std@@@std@@@std@@$0A@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UtagRECT@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UtagRECT@@@std@@@std@@@1@00@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ?_Calculate_growth@?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAXQEAUtagRECT@@_K1@Z
 *     ?_Xlength@?$vector@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@2@@std@@CAXXZ
 *     memmove_0
 */

void __fastcall std::vector<tagRECT>::_Insert_counted_range<tagRECT const *>(
        __int64 a1,
        char *a2,
        const void *a3,
        unsigned __int64 a4)
{
  char *v4; // rdi
  _BYTE *v7; // r12
  __int64 v10; // rcx
  SIZE_T size_of; // rax
  char *v12; // r15
  size_t v13; // r8
  const void *v14; // rdx
  char *v15; // rcx
  size_t v16; // r8
  __int64 v17; // r15
  unsigned __int64 v18; // rsi
  char *v19; // rdi
  __int64 v20; // [rsp+20h] [rbp-48h]
  __int64 v21; // [rsp+88h] [rbp+20h]

  if ( a4 )
  {
    v4 = *(char **)(a1 + 8);
    v7 = *(_BYTE **)a1;
    if ( a4 <= (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v4) >> 4 )
    {
      v16 = v4 - a2;
      v17 = 16 * a4;
      v18 = (v4 - a2) >> 4;
      if ( a4 >= v18 )
      {
        v19 = &a2[v17];
        memmove_0(&a2[v17], a2, v16);
        *(_QWORD *)(a1 + 8) = &v19[16 * v18];
      }
      else
      {
        memmove_0(*(void **)(a1 + 8), &v4[-v17], 16 * a4);
        *(_QWORD *)(a1 + 8) = &v4[v17];
        memmove_0(&a2[16 * a4], a2, (size_t)&v4[-16LL * a4 - (_QWORD)a2]);
      }
      memmove_0(a2, a3, 16 * a4);
    }
    else
    {
      v10 = (v4 - v7) >> 4;
      if ( a4 > 0xFFFFFFFFFFFFFFFLL - v10 )
      {
        std::vector<std::unique_ptr<CCachedVisualImage::CCachedTarget>>::_Xlength();
      }
      v20 = v10 + a4;
      v21 = std::vector<D2D_RECT_F>::_Calculate_growth((_QWORD *)a1, v10 + a4);
      size_of = std::_Get_size_of_n<16>(v21);
      v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
      memmove_0(&v12[16 * ((a2 - v7) >> 4)], a3, 16 * a4);
      if ( a4 == 1 && a2 == v4 )
      {
        v13 = v4 - v7;
        v14 = v7;
        v15 = v12;
      }
      else
      {
        memmove_0(v12, v7, a2 - v7);
        v13 = v4 - a2;
        v14 = a2;
        v15 = &v12[16 * a4 + 16 * ((a2 - v7) >> 4)];
      }
      memmove_0(v15, v14, v13);
      std::vector<tagRECT>::_Change_array(a1, (__int64)v12, v20, v21);
    }
  }
}
