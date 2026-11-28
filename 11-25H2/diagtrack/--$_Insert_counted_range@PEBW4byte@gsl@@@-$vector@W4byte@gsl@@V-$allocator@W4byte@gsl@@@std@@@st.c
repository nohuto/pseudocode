/*
 * XREFs of ??$_Insert_counted_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEBW4byte@gsl@@_K@Z @ 0x18004C1E0
 * Callers:
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18004BC80 (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 *     ??$insert@V?$span_iterator@$$CBW4byte@gsl@@@details@gsl@@$0A@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$span_iterator@$$CBW4byte@gsl@@@details@gsl@@1@Z @ 0x18004C118 (--$insert@V-$span_iterator@$$CBW4byte@gsl@@@details@gsl@@$0A@@-$vector@W4byte@gsl@@V-$allocator@.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Change_array@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1@Z @ 0x18011F58C (-_Change_array@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1.c)
 *     ?_Calculate_growth@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z @ 0x180129550 (-_Calculate_growth@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@E@std@@@std@@YAPEAEAEAV?$allocator@E@0@AEA_K@Z @ 0x1801D6D90 (--$_Allocate_at_least_helper@V-$allocator@E@std@@@std@@YAPEAEAEAV-$allocator@E@0@AEA_K@Z.c)
 */

void *__fastcall std::vector<enum gsl::byte>::_Insert_counted_range<enum gsl::byte const *>(
        _QWORD *a1,
        _BYTE *a2,
        const void *a3,
        size_t a4)
{
  void **v8; // r12
  _BYTE *v9; // rcx
  _BYTE *v10; // r14
  void *result; // rax
  char *v12; // rdi
  __int64 v13; // rcx
  char *v14; // r12
  signed __int64 v15; // rax
  size_t v16; // r8
  const void *v17; // rdx
  char *v18; // rcx
  signed __int64 v19; // r15
  char *v20; // rdi
  char *v21; // rdi
  _BYTE *Src; // [rsp+20h] [rbp-58h]
  char *v23; // [rsp+28h] [rbp-50h]
  char *v24; // [rsp+80h] [rbp+8h]
  __int64 v25; // [rsp+88h] [rbp+10h] BYREF
  size_t Size; // [rsp+98h] [rbp+20h]

  Size = a4;
  v25 = (__int64)a2;
  v8 = (void **)(a1 + 1);
  v9 = (_BYTE *)*a1;
  Src = v9;
  v10 = *v8;
  result = (void *)(a1[2] - (_QWORD)*v8);
  if ( a4 )
  {
    if ( a4 <= (unsigned __int64)result )
    {
      v19 = v10 - a2;
      if ( a4 >= v10 - a2 )
      {
        v21 = &a2[a4];
        Size = (size_t)&a2[a4];
        memmove_0(&a2[a4], a2, v10 - a2);
        *v8 = &v21[v19];
      }
      else
      {
        v20 = &v10[-a4];
        memmove_0(v10, &v10[-a4], a4);
        *v8 = &v10[a4];
        memmove_0(&v10[-(v20 - a2)], a2, v20 - a2);
      }
      return memmove_0(a2, a3, a4);
    }
    else
    {
      v12 = (char *)(v10 - v9);
      if ( a4 > 0x7FFFFFFFFFFFFFFFLL - (v10 - v9) )
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength(v9);
      v23 = &v12[a4];
      v25 = std::vector<enum gsl::byte>::_Calculate_growth(a1, &v12[a4]);
      v14 = (char *)std::_Allocate_at_least_helper<std::allocator<unsigned char>>(v13, &v25);
      v15 = a2 - Src;
      Size = a2 - Src;
      try
      {
        v24 = &v14[v15];
        memmove_0(&v14[v15], a3, a4);
        if ( a4 == 1 && a2 == v10 )
        {
          v16 = (size_t)v12;
          v17 = Src;
          v18 = v14;
        }
        else
        {
          memmove_0(v14, Src, Size);
          v18 = &v24[a4];
          v16 = v10 - a2;
          v17 = a2;
        }
        memmove_0(v18, v17, v16);
        result = (void *)std::vector<enum gsl::byte>::_Change_array(a1, v14, v23, v25);
      }
      catch ( ... )
      {
        std::_Deallocate<16,0>(v14, v25);
        throw;
      }
    }
  }
  return result;
}
