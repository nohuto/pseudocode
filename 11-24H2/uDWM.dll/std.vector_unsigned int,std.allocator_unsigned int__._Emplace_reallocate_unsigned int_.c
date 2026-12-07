/*
 * XREFs of ??$_Emplace_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAPEAIQEAI$$QEAI@Z
 * Callers:
 *     ?Update@CVisualGroupProxy@@QEAAJPEAPEAVCVisualProxy@@I@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_move@PEAIV?$allocator@I@std@@@std@@YAPEAIQEAI0PEAIAEAV?$allocator@I@0@@Z
 *     ?_Change_array@?$vector@IV?$allocator@I@std@@@std@@AEAAXQEAI_K1@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlength@?$vector@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@2@@std@@CAXXZ
 */

char *__fastcall std::vector<unsigned int>::_Emplace_reallocate<unsigned int>(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v4; // r14
  __int64 v6; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  const struct std::nothrow_t *v10; // rdx
  unsigned __int64 v11; // rsi
  char *v12; // rdi
  char *v13; // r8
  char *v14; // r14
  __int64 v15; // rdx
  void *v16; // rcx

  v4 = (a2 - *(_QWORD *)a1) >> 2;
  v6 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2;
  if ( v6 == 0x3FFFFFFFFFFFFFFFLL )
  {
    std::vector<std::unique_ptr<CDisplay>>::_Xlength((const char *)a1);
  }
  v8 = v6 + 1;
  v9 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2;
  v10 = (const struct std::nothrow_t *)(v9 >> 1);
  if ( v9 <= 0x3FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v6 + 1;
    if ( (unsigned __int64)v10 + v9 >= v8 )
    {
      v11 = (unsigned __int64)v10 + v9;
    }
    if ( v11 > 0x3FFFFFFFFFFFFFFFLL )
    {
      std::_Throw_bad_array_new_length();
    }
  }
  else
  {
    v11 = 0x3FFFFFFFFFFFFFFFLL;
  }
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(4 * v11, v10);
  v13 = v12;
  v14 = &v12[4 * v4];
  *(_DWORD *)v14 = *a3;
  v15 = *(_QWORD *)(a1 + 8);
  v16 = *(void **)a1;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<unsigned int *>(v16, a2, v12);
    v15 = *(_QWORD *)(a1 + 8);
    v13 = v14 + 4;
    v16 = (void *)a2;
  }
  std::_Uninitialized_move<unsigned int *>(v16, v15, v13);
  std::vector<unsigned int>::_Change_array(a1, (__int64)v12, v8, v11);
  return v14;
}
