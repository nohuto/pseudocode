/*
 * XREFs of ??$_Insert_counted_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEBW4byte@gsl@@_K@Z @ 0x18009E338
 * Callers:
 *     ??$insert@V?$span_iterator@$$CBW4byte@gsl@@@details@gsl@@$0A@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$span_iterator@$$CBW4byte@gsl@@@details@gsl@@1@Z @ 0x18009DD64 (--$insert@V-$span_iterator@$$CBW4byte@gsl@@@details@gsl@@$0A@@-$vector@W4byte@gsl@@V-$allocator@.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18009DE2C (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Uninitialized_move@PEADV?$allocator@D@std@@@std@@YAPEADQEAD0PEADAEAV?$allocator@D@0@@Z @ 0x180168CD4 (--$_Uninitialized_move@PEADV-$allocator@D@std@@@std@@YAPEADQEAD0PEADAEAV-$allocator@D@0@@Z.c)
 *     ??$_Uninitialized_copy_n@PEBW4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@YAPEAW4byte@gsl@@PEBW412@_KPEAW412@AEAV?$allocator@W4byte@gsl@@@0@@Z @ 0x180168DB4 (--$_Uninitialized_copy_n@PEBW4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@YAPEAW4byte@gsl@@PE.c)
 *     ?_Calculate_growth@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z @ 0x18016AE64 (-_Calculate_growth@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1@Z @ 0x18016B604 (-_Change_array@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 *     ??1_Simple_reallocation_guard@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@XZ @ 0x18023D418 (--1_Simple_reallocation_guard@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA@XZ.c)
 */

unsigned __int64 __fastcall std::vector<enum gsl::byte>::_Insert_counted_range<enum gsl::byte const *>(
        _QWORD *a1,
        char *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  _QWORD *v8; // r15
  char *v9; // r13
  char *v10; // rsi
  unsigned __int64 result; // rax
  char *v12; // rcx
  __int64 v13; // r15
  char *v14; // rdi
  char *v15; // rcx
  char *v16; // rdi
  _QWORD *v17; // [rsp+20h] [rbp-68h]
  _QWORD v18[3]; // [rsp+28h] [rbp-60h] BYREF
  __int64 v19; // [rsp+40h] [rbp-48h]
  char *v20; // [rsp+48h] [rbp-40h]
  __int64 v21; // [rsp+98h] [rbp+10h]
  char *v23; // [rsp+A8h] [rbp+20h]

  v8 = a1 + 1;
  v17 = a1 + 1;
  v9 = (char *)*a1;
  v10 = (char *)a1[1];
  result = a1[2] - (_QWORD)v10;
  if ( a4 )
  {
    if ( a4 <= result )
    {
      if ( a4 >= v10 - a2 )
      {
        *v8 = std::_Uninitialized_move<char *>(a2, v10);
        return std::_Uninitialized_copy_n<enum gsl::byte const *>(a3, a4, a2);
      }
      else
      {
        v16 = &v10[-a4];
        *v8 = std::_Uninitialized_move<char *>(&v10[-a4], v10);
        memmove_0(&v10[-(v16 - a2)], a2, v16 - a2);
        return std::_Uninitialized_copy_n<enum gsl::byte const *>(a3, a4, a2);
      }
    }
    else
    {
      v12 = (char *)(v10 - v9);
      if ( a4 > 0x7FFFFFFFFFFFFFFFLL - (v10 - v9) )
        std::vector<wil::FailureInfo>::_Xlength(v12);
      v23 = &v12[a4];
      v21 = std::vector<enum gsl::byte>::_Calculate_growth(a1, &v12[a4]);
      v13 = std::_Allocate<16,std::_Default_allocate_traits>(v21);
      v14 = &a2[v13 - (_QWORD)v9];
      v18[0] = a1;
      v18[2] = v21;
      v20 = &v14[a4];
      std::_Uninitialized_copy_n<enum gsl::byte const *>(a3, a4, v14);
      v19 = (__int64)v14;
      if ( a4 == 1 && a2 == v10 )
      {
        v15 = v9;
      }
      else
      {
        std::_Uninitialized_move<char *>(v9, a2);
        v19 = v13;
        v15 = a2;
      }
      std::_Uninitialized_move<char *>(v15, v10);
      v18[1] = 0LL;
      std::vector<enum gsl::byte>::_Change_array(a1, v13, v23, v21, v17);
      return std::vector<enum gsl::byte>::_Simple_reallocation_guard::~_Simple_reallocation_guard(v18);
    }
  }
  return result;
}
