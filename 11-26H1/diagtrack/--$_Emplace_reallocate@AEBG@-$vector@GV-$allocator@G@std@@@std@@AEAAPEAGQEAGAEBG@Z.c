/*
 * XREFs of ??$_Emplace_reallocate@AEBG@?$vector@GV?$allocator@G@std@@@std@@AEAAPEAGQEAGAEBG@Z @ 0x1801C0C6C
 * Callers:
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x180115114 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ?allocate@?$allocator@G@std@@QEAAPEAG_K@Z @ 0x180139398 (-allocate@-$allocator@G@std@@QEAAPEAG_K@Z.c)
 *     ?_Change_array@?$vector@GV?$allocator@G@std@@@std@@AEAAXQEAG_K1@Z @ 0x1801913F0 (-_Change_array@-$vector@GV-$allocator@G@std@@@std@@AEAAXQEAG_K1@Z.c)
 *     ??$_Uninitialized_move@PEAGV?$allocator@G@std@@@std@@YAPEAGQEAG0PEAGAEAV?$allocator@G@0@@Z @ 0x1801A1038 (--$_Uninitialized_move@PEAGV-$allocator@G@std@@@std@@YAPEAGQEAG0PEAGAEAV-$allocator@G@0@@Z.c)
 *     ??1_Reallocation_guard@?$vector@_WV?$allocator@_W@std@@@std@@QEAA@XZ @ 0x1802568D8 (--1_Reallocation_guard@-$vector@_WV-$allocator@_W@std@@@std@@QEAA@XZ.c)
 */

char *__fastcall std::vector<unsigned short>::_Emplace_reallocate<unsigned short const &>(
        __int64 *a1,
        __int64 a2,
        __int16 *a3)
{
  unsigned __int64 v3; // rbx
  __int64 v5; // r14
  __int64 v7; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  char *v12; // rax
  __int16 v13; // cx
  __int64 v14; // rsi
  char *v15; // r8
  char *v16; // r14
  __int64 v17; // rdx
  void *v18; // rcx
  _QWORD v20[3]; // [rsp+20h] [rbp-58h] BYREF
  char *v21; // [rsp+38h] [rbp-40h]
  _WORD *v22; // [rsp+40h] [rbp-38h]

  v3 = 0x7FFFFFFFFFFFFFFFLL;
  v5 = (a2 - *a1) >> 1;
  v7 = (a1[1] - *a1) >> 1;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  v9 = v7 + 1;
  v10 = (a1[2] - *a1) >> 1;
  v11 = v10 >> 1;
  if ( v10 <= 0x7FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
      v3 = v9;
  }
  v12 = (char *)std::allocator<unsigned short>::allocate((__int64)a1, v3);
  v13 = *a3;
  v14 = (__int64)v12;
  v20[0] = a1;
  v15 = v12;
  v20[2] = v3;
  v16 = &v12[2 * v5];
  *(_WORD *)v16 = v13;
  v17 = a1[1];
  v18 = (void *)*a1;
  v22 = v16 + 2;
  v21 = v16;
  if ( a2 != v17 )
  {
    std::_Uninitialized_move<unsigned short *>(v18, a2, v12);
    v17 = a1[1];
    v15 = v16 + 2;
    v18 = (void *)a2;
    v21 = (char *)v14;
  }
  std::_Uninitialized_move<unsigned short *>(v18, v17, v15);
  v20[1] = 0LL;
  std::vector<unsigned short>::_Change_array(a1, v14, v9, v3);
  std::vector<wchar_t>::_Reallocation_guard::~_Reallocation_guard(v20);
  return v16;
}
