/*
 * XREFs of ??$_Insert_counted_range@PEAW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEAW4byte@gsl@@_K@Z @ 0x18011FEE8
 * Callers:
 *     ?DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@7@@Z @ 0x180027BDC (-DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJs.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18011E6A4 (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@std@@$0A@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V21@1@Z @ 0x18018996C (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@W4byte@gsl@@@std@@@std@@@std@@$0A@.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Change_array@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1@Z @ 0x1801201CC (-_Change_array@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@E@std@@@std@@YAPEAEAEAV?$allocator@E@0@AEA_K@Z @ 0x1801D7578 (--$_Allocate_at_least_helper@V-$allocator@E@std@@@std@@YAPEAEAEAV-$allocator@E@0@AEA_K@Z.c)
 */

void *__fastcall std::vector<enum gsl::byte>::_Insert_counted_range<enum gsl::byte *>(
        __int64 a1,
        char *a2,
        const void *a3,
        size_t a4)
{
  _QWORD *v6; // r12
  _BYTE *v7; // r13
  char *v8; // r14
  void *result; // rax
  signed __int64 v10; // r12
  size_t v11; // rdi
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  char *v14; // r15
  signed __int64 v15; // rax
  size_t v16; // r8
  const void *v17; // rdx
  char *v18; // rcx
  char *v19; // rdi
  char *v20; // rdi
  size_t v21; // [rsp+20h] [rbp-58h]
  char *v22; // [rsp+28h] [rbp-50h]
  size_t Size; // [rsp+98h] [rbp+20h] BYREF

  Size = a4;
  v6 = (_QWORD *)(a1 + 8);
  v7 = *(_BYTE **)a1;
  v8 = *(char **)(a1 + 8);
  result = (void *)(*(_QWORD *)(a1 + 16) - (_QWORD)v8);
  if ( a4 )
  {
    if ( a4 <= (unsigned __int64)result )
    {
      if ( a4 >= v8 - a2 )
      {
        v20 = &a2[a4];
        memmove_0(&a2[a4], a2, v8 - a2);
        *v6 = &v20[v8 - a2];
      }
      else
      {
        v19 = &v8[-a4];
        memmove_0(v8, &v8[-a4], a4);
        *v6 = &v8[a4];
        memmove_0(&v8[-(v19 - a2)], a2, v19 - a2);
      }
      return memmove_0(a2, a3, a4);
    }
    else
    {
      v10 = v8 - v7;
      v11 = 0x7FFFFFFFFFFFFFFFLL;
      if ( a4 > 0x7FFFFFFFFFFFFFFFLL - (v8 - v7) )
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
      v21 = v10 + a4;
      v12 = *(_QWORD *)(a1 + 16) - (_QWORD)v7;
      v13 = v12 >> 1;
      if ( v12 <= 0x7FFFFFFFFFFFFFFFLL - (v12 >> 1) )
      {
        v11 = v13 + v12;
        if ( v13 + v12 < v10 + a4 )
          v11 = v10 + a4;
      }
      Size = v11;
      v14 = (char *)std::_Allocate_at_least_helper<std::allocator<unsigned char>>(v13, &Size);
      v15 = a2 - v7;
      Size = a2 - v7;
      try
      {
        v22 = &v14[v15];
        memmove_0(&v14[v15], a3, a4);
        if ( a4 == 1 && a2 == v8 )
        {
          v16 = v8 - v7;
          v17 = v7;
          v18 = v14;
        }
        else
        {
          memmove_0(v14, v7, Size);
          v18 = &v22[a4];
          v16 = v8 - a2;
          v17 = a2;
        }
        memmove_0(v18, v17, v16);
        result = (void *)std::vector<enum gsl::byte>::_Change_array(a1, v14, v21, v11);
      }
      catch ( ... )
      {
        std::_Deallocate<16,0>(v14, (const struct std::nothrow_t *)v11);
        throw;
      }
    }
  }
  return result;
}
