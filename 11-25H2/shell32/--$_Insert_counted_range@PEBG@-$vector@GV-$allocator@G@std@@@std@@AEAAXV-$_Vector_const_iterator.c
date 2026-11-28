/*
 * XREFs of ??$_Insert_counted_range@PEBG@?$vector@GV?$allocator@G@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@PEBG_K@Z @ 0x18059B020
 * Callers:
 *     AppendConfigurationField @ 0x18059BCC0 (AppendConfigurationField.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008715C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18021C704 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?_Xlength@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@CAXXZ @ 0x1802B00FC (-_Xlength@-$vector@UTODSolarEntry@@V-$allocator@UTODSolarEntry@@@std@@@std@@CAXXZ.c)
 *     ?_Calculate_growth@?$vector@GV?$allocator@G@std@@@std@@AEBA_K_K@Z @ 0x18059CBC8 (-_Calculate_growth@-$vector@GV-$allocator@G@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@GV?$allocator@G@std@@@std@@AEAAXQEAG_K1@Z @ 0x18059CC00 (-_Change_array@-$vector@GV-$allocator@G@std@@@std@@AEAAXQEAG_K1@Z.c)
 *     memmove_0 @ 0x1805FD9E0 (memmove_0.c)
 */

unsigned __int64 __fastcall std::vector<unsigned short>::_Insert_counted_range<unsigned short const *>(
        _QWORD *a1,
        _BYTE *a2,
        const void *a3,
        unsigned __int64 a4)
{
  void **v7; // r13
  _BYTE *v8; // rcx
  _BYTE *v9; // rsi
  unsigned __int64 result; // rax
  char *v11; // r15
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r13
  unsigned __int64 v15; // r10
  char *v16; // r14
  size_t v17; // r8
  const void *v18; // rdx
  char *v19; // rcx
  unsigned __int64 v20; // r15
  size_t v21; // r14
  char *v22; // rdi
  _BYTE *v23; // [rsp+20h] [rbp-58h]
  unsigned __int64 v24; // [rsp+80h] [rbp+8h]
  __int64 v26; // [rsp+98h] [rbp+20h]

  v7 = (void **)(a1 + 1);
  v8 = (_BYTE *)*a1;
  v23 = v8;
  v9 = *v7;
  result = (__int64)(a1[2] - (_QWORD)*v7) >> 1;
  if ( a4 )
  {
    if ( a4 <= result )
    {
      v20 = (v9 - a2) >> 1;
      v21 = 2 * a4;
      if ( a4 >= v20 )
      {
        v22 = &a2[v21];
        memmove_0(&a2[v21], a2, v9 - a2);
        *v7 = &v22[2 * v20];
      }
      else
      {
        memmove_0(v9, &v9[-v21], 2 * a4);
        *v7 = &v9[v21];
        memmove_0(&a2[v21], a2, &v9[-v21] - a2);
      }
      return (unsigned __int64)memmove_0(a2, a3, v21);
    }
    else
    {
      v11 = (char *)(v9 - v8);
      v12 = (v9 - v8) >> 1;
      if ( a4 > 0x7FFFFFFFFFFFFFFFLL - v12 )
        std::vector<TODSolarEntry>::_Xlength();
      v24 = v12 + a4;
      v13 = std::vector<unsigned short>::_Calculate_growth(a1, v12 + a4);
      v14 = v13;
      if ( v13 > v15 )
        std::_Throw_bad_array_new_length();
      v16 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v13);
      v26 = (a2 - v23) >> 1;
      memmove_0(&v16[2 * v26], a3, 2 * a4);
      if ( a4 == 1 && a2 == v9 )
      {
        v17 = (size_t)v11;
        v18 = v23;
        v19 = v16;
      }
      else
      {
        memmove_0(v16, v23, a2 - v23);
        v19 = &v16[2 * a4 + 2 * v26];
        v17 = v9 - a2;
        v18 = a2;
      }
      memmove_0(v19, v18, v17);
      return std::vector<unsigned short>::_Change_array(a1, v16, v24, v14);
    }
  }
  return result;
}
