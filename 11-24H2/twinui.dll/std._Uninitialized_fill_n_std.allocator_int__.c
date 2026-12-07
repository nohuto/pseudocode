/*
 * XREFs of ??$_Uninitialized_fill_n@V?$allocator@H@std@@@std@@YAPEAHPEAH_KAEBHAEAV?$allocator@H@0@@Z
 * Callers:
 *     ??$_Resize_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAX_KAEBH@Z
 *     ??$resize_list@V?$vector@HV?$allocator@H@std@@@std@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@I@Z
 * Callees:
 *     memset_0
 */

_DWORD *__fastcall std::_Uninitialized_fill_n<std::allocator<int>>(_DWORD *a1, __int64 a2, _DWORD *a3)
{
  _DWORD *v3; // rdi
  __int64 v4; // rbx

  v3 = a1;
  if ( *a3 )
  {
    for ( ; a2; --a2 )
    {
      *v3++ = *a3;
    }
    return v3;
  }
  else
  {
    v4 = a2;
    memset_0(a1, 0, 4 * a2);
    return &v3[v4];
  }
}
