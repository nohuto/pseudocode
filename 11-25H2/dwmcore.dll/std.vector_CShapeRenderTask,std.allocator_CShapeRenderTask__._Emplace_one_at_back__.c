/*
 * XREFs of ??$_Emplace_one_at_back@$$V@?$vector@VCShapeRenderTask@@V?$allocator@VCShapeRenderTask@@@std@@@std@@AEAAAEAVCShapeRenderTask@@XZ
 * Callers:
 *     ?CreateRenderTasks@CSpriteVectorShape@@QEAAJPEAVCShapeDrawingContext@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     memmove_0
 */

char *__fastcall std::vector<CShapeRenderTask>::_Emplace_one_at_back<>(char **a1)
{
  char *v1; // rdi
  char *v3; // r8
  char *result; // rax
  __int64 v5; // rbp
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rcx
  __int64 v9; // r15
  char *v10; // rsi
  void *v11; // rcx
  char *v12; // r14
  char *v13; // r8
  char *v14; // rdx
  size_t v15; // r8
  char *v16; // rcx

  v1 = a1[1];
  v3 = a1[2];
  if ( v1 == v3 )
  {
    v5 = (v1 - *a1) / 56;
    if ( v5 == 0x492492492492492LL )
    {
      std::_Xlength_error((__int64)"vector too long");
    }
    v6 = v5 + 1;
    v7 = 0x6DB6DB6DB6DB6DB7LL * ((v3 - *a1) >> 3);
    if ( v7 > 0x492492492492492LL - (v7 >> 1) )
    {
      v8 = 0x492492492492492LL;
    }
    else
    {
      v8 = v5 + 1;
      if ( (v7 >> 1) + v7 >= v6 )
      {
        v8 = (v7 >> 1) + v7;
      }
      if ( v8 > 0x492492492492492LL )
      {
        std::_Throw_bad_array_new_length();
      }
    }
    v9 = 56 * v8;
    v10 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(56 * v8);
    v11 = v10;
    v12 = &v10[56 * v5];
    *(_DWORD *)v12 = 0;
    v13 = a1[1];
    v14 = *a1;
    if ( v1 == v13 )
    {
      v15 = v13 - v14;
    }
    else
    {
      memmove_0(v10, v14, v1 - *a1);
      v11 = v12 + 56;
      v15 = a1[1] - v1;
      v14 = v1;
    }
    memmove_0(v11, v14, v15);
    v16 = *a1;
    if ( *a1 )
    {
      if ( (unsigned __int64)(8 * ((a1[2] - v16) >> 3)) >= 0x1000 )
      {
        if ( (unsigned __int64)&v16[-*((_QWORD *)v16 - 1) - 8] > 0x1F )
        {
          _invalid_parameter_noinfo_noreturn();
        }
        v16 = (char *)*((_QWORD *)v16 - 1);
      }
      operator delete(v16);
    }
    *a1 = v10;
    result = &v10[56 * v5];
    a1[1] = &v10[56 * v6];
    a1[2] = &v10[v9];
  }
  else
  {
    *(_DWORD *)v1 = 0;
    result = a1[1];
    a1[1] = result + 56;
  }
  return result;
}
