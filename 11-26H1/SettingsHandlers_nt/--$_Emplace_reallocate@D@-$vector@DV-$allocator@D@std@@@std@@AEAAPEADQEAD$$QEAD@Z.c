/*
 * XREFs of ??$_Emplace_reallocate@D@?$vector@DV?$allocator@D@std@@@std@@AEAAPEADQEAD$$QEAD@Z @ 0x180055D00
 * Callers:
 *     ??0?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAA@XZ @ 0x18005850C (--0-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@QEAA@XZ.c)
 *     ?write@?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@AEAAXD@Z @ 0x180062328 (-write@-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@AEAAXD@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ @ 0x180047ED4 (-_Xlength@-$vector@UDISPLAYCONFIG_MODE_INFO@@V-$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@.c)
 *     ??1_Reallocation_guard@?$vector@DV?$allocator@D@std@@@std@@QEAA@XZ @ 0x18005AD5C (--1_Reallocation_guard@-$vector@DV-$allocator@D@std@@@std@@QEAA@XZ.c)
 *     ?_Change_array@?$vector@DV?$allocator@D@std@@@std@@AEAAXQEAD_K1@Z @ 0x18005F53C (-_Change_array@-$vector@DV-$allocator@D@std@@@std@@AEAAXQEAD_K1@Z.c)
 *     memmove_0 @ 0x18027611C (memmove_0.c)
 */

char *__fastcall std::vector<char>::_Emplace_reallocate<char>(const void **a1, _BYTE *a2, char *a3)
{
  signed __int64 v3; // r14
  size_t v4; // rbx
  signed __int64 v5; // rbp
  unsigned __int64 v9; // rcx
  size_t v10; // rbp
  unsigned __int64 v11; // rdx
  char *v12; // rax
  char v13; // cl
  char *v14; // r14
  char *v15; // rsi
  _BYTE *v16; // r8
  void *v17; // rcx
  _BYTE *v18; // rdx
  size_t v19; // r8
  const void **v21; // [rsp+20h] [rbp-58h] BYREF
  size_t v22; // [rsp+30h] [rbp-48h]
  char *v23; // [rsp+38h] [rbp-40h]
  _BYTE *v24; // [rsp+40h] [rbp-38h]

  v3 = a2 - (_BYTE *)*a1;
  v4 = 0x7FFFFFFFFFFFFFFFLL;
  v5 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  if ( v5 == 0x7FFFFFFFFFFFFFFFLL )
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
  v9 = (_BYTE *)a1[2] - (_BYTE *)*a1;
  v10 = v5 + 1;
  v11 = v9 >> 1;
  if ( v9 <= 0x7FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v4 = v11 + v9;
    if ( v11 + v9 < v10 )
      v4 = v10;
  }
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v4);
  v13 = *a3;
  v14 = &v12[v3];
  v15 = v12;
  v21 = a1;
  v22 = v4;
  v23 = v14;
  *v14 = v13;
  v16 = a1[1];
  v17 = v12;
  v18 = *a1;
  v24 = v14 + 1;
  if ( a2 == v16 )
  {
    v19 = v16 - v18;
  }
  else
  {
    memmove_0(v12, v18, a2 - (_BYTE *)*a1);
    v18 = a2;
    v19 = (_BYTE *)a1[1] - a2;
    v23 = v15;
    v17 = v14 + 1;
  }
  memmove_0(v17, v18, v19);
  std::vector<char>::_Change_array(a1, v15, v10, v4, v21, 0LL, v22, v23, v24);
  std::vector<char>::_Reallocation_guard::~_Reallocation_guard(&v21);
  return v14;
}
