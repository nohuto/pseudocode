/*
 * XREFs of ??$_Emplace_reallocate@UtagDIAGNOSTIC_REPORT_DATA@@@?$vector@UtagDIAGNOSTIC_REPORT_DATA@@V?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@std@@@std@@AEAAPEAUtagDIAGNOSTIC_REPORT_DATA@@QEAU2@$$QEAU2@@Z @ 0x18027D93C
 * Callers:
 *     ??$emplace_back@UtagDIAGNOSTIC_REPORT_DATA@@@?$vector@UtagDIAGNOSTIC_REPORT_DATA@@V?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@std@@@std@@QEAAAEAUtagDIAGNOSTIC_REPORT_DATA@@$$QEAU2@@Z @ 0x18027E280 (--$emplace_back@UtagDIAGNOSTIC_REPORT_DATA@@@-$vector@UtagDIAGNOSTIC_REPORT_DATA@@V-$allocator@U.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     ??$_Uninitialized_move@PEAUtagDIAGNOSTIC_REPORT_DATA@@V?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@std@@@std@@YAPEAUtagDIAGNOSTIC_REPORT_DATA@@QEAU1@0PEAU1@AEAV?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@0@@Z @ 0x18027E068 (--$_Uninitialized_move@PEAUtagDIAGNOSTIC_REPORT_DATA@@V-$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@.c)
 *     ??1_Reallocation_guard@?$vector@UtagDIAGNOSTIC_REPORT_DATA@@V?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@std@@@std@@QEAA@XZ @ 0x18027EFAC (--1_Reallocation_guard@-$vector@UtagDIAGNOSTIC_REPORT_DATA@@V-$allocator@UtagDIAGNOSTIC_REPORT_D.c)
 *     ?_Change_array@?$vector@UtagDIAGNOSTIC_REPORT_DATA@@V?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@std@@@std@@AEAAXQEAUtagDIAGNOSTIC_REPORT_DATA@@_K1@Z @ 0x180295B40 (-_Change_array@-$vector@UtagDIAGNOSTIC_REPORT_DATA@@V-$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@st.c)
 */

char *__fastcall std::vector<tagDIAGNOSTIC_REPORT_DATA>::_Emplace_reallocate<tagDIAGNOSTIC_REPORT_DATA>(
        _QWORD *a1,
        __int64 a2,
        const void *a3)
{
  __int64 v6; // rbp
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  char *v12; // rax
  char *v13; // rbp
  char *v14; // rdi
  __int64 v15; // rdx
  char *v16; // r8
  __int64 v17; // rcx
  _QWORD *v19; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v20; // [rsp+30h] [rbp-48h]
  char *v21; // [rsp+38h] [rbp-40h]
  char *v22; // [rsp+40h] [rbp-38h]

  v6 = (a2 - *a1) / 8064;
  v7 = 0xEFBEFBEFBEFBEFBFuLL * ((__int64)(a1[1] - *a1) >> 7);
  if ( v7 == 0x8208208208208LL )
    std::vector<wil::FailureInfo>::_Xlength();
  v8 = v7 + 1;
  v9 = 0xEFBEFBEFBEFBEFBFuLL * ((__int64)(a1[2] - *a1) >> 7);
  v10 = v9 >> 1;
  if ( v9 <= 0x8208208208208LL - (v9 >> 1) )
  {
    v11 = v8;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0x8208208208208LL )
      std::_Throw_bad_array_new_length();
  }
  else
  {
    v11 = 0x8208208208208LL;
  }
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(8064 * v11);
  v19 = a1;
  v13 = &v12[8064 * v6];
  v20 = v11;
  v14 = v12;
  v22 = v13 + 8064;
  memcpy_0(v13, a3, 0x1F80uLL);
  v15 = a1[1];
  v16 = v14;
  v17 = *a1;
  v21 = v13;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<tagDIAGNOSTIC_REPORT_DATA *>(v17, a2, v14);
    v15 = a1[1];
    v16 = v13 + 8064;
    v17 = a2;
    v21 = v14;
  }
  std::_Uninitialized_move<tagDIAGNOSTIC_REPORT_DATA *>(v17, v15, v16);
  std::vector<tagDIAGNOSTIC_REPORT_DATA>::_Change_array(a1, v14, v8, v11, v19, 0LL, v20, v21, v22);
  std::vector<tagDIAGNOSTIC_REPORT_DATA>::_Reallocation_guard::~_Reallocation_guard(&v19);
  return v13;
}
