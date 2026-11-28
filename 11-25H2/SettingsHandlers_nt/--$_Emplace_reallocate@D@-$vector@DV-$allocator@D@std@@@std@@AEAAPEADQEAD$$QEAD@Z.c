/*
 * XREFs of ??$_Emplace_reallocate@D@?$vector@DV?$allocator@D@std@@@std@@AEAAPEADQEAD$$QEAD@Z @ 0x1800A9674
 * Callers:
 *     ??0?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAA@XZ @ 0x1800ABDAC (--0-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@QEAA@XZ.c)
 *     ?write@?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@AEAAXD@Z @ 0x1800B6620 (-write@-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@AEAAXD@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002C250 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@DV?$allocator@D@std@@@std@@AEAAXQEAD_K1@Z @ 0x1800B3A24 (-_Change_array@-$vector@DV-$allocator@D@std@@@std@@AEAAXQEAD_K1@Z.c)
 *     memmove_0 @ 0x1802C7D84 (memmove_0.c)
 */

_BYTE *__fastcall std::vector<char>::_Emplace_reallocate<char>(const void **a1, _BYTE *a2, _BYTE *a3)
{
  signed __int64 v6; // r14
  signed __int64 v7; // rax
  size_t v8; // rbx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  _QWORD *v12; // rax
  _QWORD *v13; // rsi
  _BYTE *v14; // r14
  _BYTE *v15; // r8
  _BYTE *v16; // rdx
  void *v17; // rcx
  size_t v18; // r8
  _BYTE *result; // rax
  void *v20; // [rsp+58h] [rbp+10h]

  v6 = a2 - (_BYTE *)*a1;
  v7 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  v8 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = (_BYTE *)a1[2] - (_BYTE *)*a1;
  v11 = v10 >> 1;
  if ( v10 <= 0x7FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v7 + 1;
  }
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(v8);
  v13 = v12;
  v20 = v12;
  try
  {
    v14 = (char *)v12 + v6;
    *v14 = *a3;
    v15 = a1[1];
    v16 = *a1;
    v17 = v12;
    if ( a2 == v15 )
    {
      v18 = v15 - v16;
    }
    else
    {
      memmove_0(v12, v16, a2 - (_BYTE *)*a1);
      v17 = v14 + 1;
      v18 = (_BYTE *)a1[1] - a2;
      v16 = a2;
    }
    memmove_0(v17, v16, v18);
    std::vector<char>::_Change_array(a1, v13, v9, v8);
    result = v14;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v20, v8);
    throw;
  }
  return result;
}
