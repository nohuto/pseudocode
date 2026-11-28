/*
 * XREFs of ??$_Construct_from_iter@PEBDPEBD_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXPEBDQEBD_K@Z @ 0x180273B08
 * Callers:
 *     ??$?0V?$_String_view_iterator@U?$char_traits@D@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$_String_view_iterator@U?$char_traits@D@std@@@1@0AEBV?$allocator@_W@1@@Z @ 0x180273A5C (--$-0V-$_String_view_iterator@U-$char_traits@D@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18008EB08 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBA_K_K@Z @ 0x180128CC0 (-_Calculate_growth@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1?$_Tidy_deallocate_guard@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@XZ @ 0x1802623D4 (--1-$_Tidy_deallocate_guard@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@st.c)
 */

__int64 __fastcall std::wstring::_Construct_from_iter<char const *,char const *,unsigned __int64>(
        __int64 a1,
        char *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  _QWORD *v6; // r14
  unsigned __int64 v7; // rbx
  unsigned __int64 size_of; // rax
  _WORD *v9; // rax
  _WORD *v10; // rdx
  unsigned __int64 v11; // r8
  __int16 v12; // ax
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  v14 = a3;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v6 = (_QWORD *)a1;
  if ( a4 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  if ( a4 <= 7
    || (v7 = std::wstring::_Calculate_growth(a1, a4),
        size_of = std::_Get_size_of_n<2>(v7 + 1),
        v9 = std::_Allocate<16,std::_Default_allocate_traits>(size_of),
        *v6 = v9,
        a1 = (__int64)v6,
        v6[3] = v7,
        v7 <= 7) )
  {
    v10 = (_WORD *)a1;
    v11 = a4;
    if ( !a4 )
      goto LABEL_7;
  }
  else
  {
    a1 = (__int64)v9;
    v10 = v9;
    v11 = a4;
  }
  do
  {
    v12 = *a2++;
    *v10++ = v12;
    --v11;
  }
  while ( v11 );
LABEL_7:
  v6[2] = a4;
  *(_WORD *)(a1 + 2 * a4) = 0;
  v14 = 0LL;
  return std::_Tidy_deallocate_guard<std::wstring>::~_Tidy_deallocate_guard<std::wstring>(&v14);
}
