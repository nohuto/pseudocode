/*
 * XREFs of ??$_Insert_counted_range@PEAW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEAW4byte@gsl@@_K@Z @ 0x18016F60C
 * Callers:
 *     ?DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@7@@Z @ 0x18016EECC (-DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJs.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18016F4BC (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@std@@$0A@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V21@1@Z @ 0x1801EB830 (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@W4byte@gsl@@@std@@@std@@@std@@$0A@.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Uninitialized_move@PEADV?$allocator@D@std@@@std@@YAPEADQEAD0PEADAEAV?$allocator@D@0@@Z @ 0x180168CD4 (--$_Uninitialized_move@PEADV-$allocator@D@std@@@std@@YAPEADQEAD0PEADAEAV-$allocator@D@0@@Z.c)
 *     ?_Calculate_growth@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z @ 0x18016AE64 (-_Calculate_growth@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1@Z @ 0x18016B604 (-_Change_array@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 *     ??1_Simple_reallocation_guard@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@XZ @ 0x18023D418 (--1_Simple_reallocation_guard@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA@XZ.c)
 */

void *__fastcall std::vector<enum gsl::byte>::_Insert_counted_range<enum gsl::byte *>(
        __int64 *a1,
        char *a2,
        const void *a3,
        size_t a4)
{
  char **v8; // r15
  char *v9; // r13
  char *v10; // rsi
  void *result; // rax
  signed __int64 v12; // rcx
  char *v13; // r15
  char *v14; // rdi
  char *v15; // r8
  char *v16; // rcx
  char *v17; // rdi
  _QWORD v18[3]; // [rsp+28h] [rbp-60h] BYREF
  char *v19; // [rsp+40h] [rbp-48h]
  char *v20; // [rsp+48h] [rbp-40h]
  __int64 v21; // [rsp+98h] [rbp+10h]
  __int64 v23; // [rsp+A8h] [rbp+20h]

  v8 = (char **)(a1 + 1);
  v9 = (char *)*a1;
  v10 = (char *)a1[1];
  result = (void *)(a1[2] - (_QWORD)v10);
  if ( a4 )
  {
    if ( a4 <= (unsigned __int64)result )
    {
      if ( a4 >= v10 - a2 )
      {
        *v8 = std::_Uninitialized_move<char *>(a2, (__int64)v10, &a2[a4]);
        return memmove_0(a2, a3, a4);
      }
      else
      {
        v17 = &v10[-a4];
        *v8 = std::_Uninitialized_move<char *>(&v10[-a4], (__int64)v10, v10);
        memmove_0(&v10[-(v17 - a2)], a2, v17 - a2);
        return memmove_0(a2, a3, a4);
      }
    }
    else
    {
      v12 = v10 - v9;
      if ( a4 > 0x7FFFFFFFFFFFFFFFLL - (v10 - v9) )
        std::vector<wil::FailureInfo>::_Xlength();
      v23 = v12 + a4;
      v21 = std::vector<enum gsl::byte>::_Calculate_growth(a1, v12 + a4);
      v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v21);
      v14 = &a2[v13 - v9];
      v18[0] = a1;
      v18[2] = v21;
      v20 = &v14[a4];
      memmove_0(v14, a3, a4);
      v19 = v14;
      if ( a4 == 1 && a2 == v10 )
      {
        v15 = v13;
        v16 = v9;
      }
      else
      {
        std::_Uninitialized_move<char *>(v9, (__int64)a2, v13);
        v19 = v13;
        v15 = &v14[a4];
        v16 = a2;
      }
      std::_Uninitialized_move<char *>(v16, (__int64)v10, v15);
      v18[1] = 0LL;
      std::vector<enum gsl::byte>::_Change_array(a1, (__int64)v13, v23, v21);
      return (void *)std::vector<enum gsl::byte>::_Simple_reallocation_guard::~_Simple_reallocation_guard(v18);
    }
  }
  return result;
}
