/*
 * XREFs of ?_Reallocate@?$vector@VWeakRef@WRL@Microsoft@@V?$allocator@VWeakRef@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z
 * Callers:
 *     ?_Reserve@?$vector@VWeakRef@WRL@Microsoft@@V?$allocator@VWeakRef@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z
 * Callees:
 *     ??$_Uninit_move@PEAVWeakRef@WRL@Microsoft@@PEAV123@V?$allocator@VWeakRef@WRL@Microsoft@@@std@@V123@@std@@YAPEAVWeakRef@WRL@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@VWeakRef@WRL@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Destroy@?$vector@VWeakRef@WRL@Microsoft@@V?$allocator@VWeakRef@WRL@Microsoft@@@std@@@std@@IEAAXPEAVWeakRef@WRL@Microsoft@@0@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 */

__int64 *__fastcall std::vector<Microsoft::WRL::WeakRef>::_Reallocate(__int64 **a1, unsigned __int64 a2)
{
  __int64 *v3; // rbx
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 *result; // rax
  __int64 v8; // [rsp+48h] [rbp+10h]

  v3 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL || (v4 = a2, v3 = (__int64 *)operator new(8 * a2), (v8 = (__int64)v3) == 0) )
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
    std::_Uninit_move<Microsoft::WRL::WeakRef *,Microsoft::WRL::WeakRef *,std::allocator<Microsoft::WRL::WeakRef>,Microsoft::WRL::WeakRef>(
      *a1,
      a1[1],
      v3);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  v6 = a1[1] - *a1;
  if ( *a1 )
  {
    std::vector<Microsoft::WRL::WeakRef>::_Destroy(v5, *a1, a1[1]);
    operator delete((__int64)*a1);
  }
  a1[2] = &v3[v4];
  result = &v3[v6];
  a1[1] = result;
  *a1 = v3;
  return result;
}
