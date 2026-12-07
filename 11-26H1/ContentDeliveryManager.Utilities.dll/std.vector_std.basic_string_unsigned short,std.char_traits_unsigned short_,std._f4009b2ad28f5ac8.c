/*
 * XREFs of ?_Reallocate@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z
 * Callers:
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z
 * Callees:
 *     ??$_Uninit_move@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Destroy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@0@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 */

_QWORD *__fastcall std::vector<std::wstring>::_Reallocate(_QWORD **a1, unsigned __int64 a2)
{
  _QWORD *v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rcx
  signed __int64 v6; // rsi
  _QWORD *result; // rax
  __int64 v8; // [rsp+48h] [rbp+10h]

  v3 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFLL || (v4 = 4 * a2, v3 = operator new(32 * a2), (v8 = (__int64)v3) == 0) )
    {
      std::_Xbad_alloc();
    }
  }
  else
  {
    v4 = 0LL;
  }
  try
  {
    std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring>,std::wstring>(*a1, a1[1], v3);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  v6 = (char *)a1[1] - (char *)*a1;
  if ( *a1 )
  {
    std::vector<std::wstring>::_Destroy(v5, (const void **)*a1, (const void **)a1[1]);
    operator delete((__int64)*a1);
  }
  result = &v3[v4];
  a1[2] = &v3[v4];
  a1[1] = (_QWORD *)((char *)v3 + (v6 & 0xFFFFFFFFFFFFFFE0uLL));
  *a1 = v3;
  return result;
}
