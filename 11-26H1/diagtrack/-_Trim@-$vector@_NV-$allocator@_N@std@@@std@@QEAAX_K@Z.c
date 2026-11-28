/*
 * XREFs of ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x18014FF58
 * Callers:
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x18027039C (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V_ea_18027039C.c)
 * Callees:
 *     ??$_Copy_memmove@PEAU_Grp_t@?$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEB_W@0@PEAU120@00@Z @ 0x18008B0F0 (--$_Copy_memmove@PEAU_Grp_t@-$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@-$_Tgt_state_t@.c)
 */

unsigned __int64 __fastcall std::vector<bool>::_Trim(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rsi
  __int64 v5; // rdx
  void *v6; // rcx
  unsigned __int64 v7; // rsi
  unsigned __int64 result; // rax
  int v9; // ebx
  void *v10; // r8

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<bool> too long");
  v4 = a2 + 31;
  v5 = *a1;
  v6 = (void *)a1[1];
  v7 = v4 >> 5;
  result = ((__int64)v6 - v5) >> 2;
  if ( v7 < result )
  {
    v10 = (void *)(v5 + 4 * v7);
    if ( v10 != v6 )
    {
      result = std::_Copy_memmove<std::_Tgt_state_t<wchar_t const *>::_Grp_t *,std::_Tgt_state_t<wchar_t const *>::_Grp_t *>(
                 v6,
                 (__int64)v6,
                 v10);
      a1[1] = result;
    }
  }
  a1[3] = a2;
  v9 = a2 & 0x1F;
  if ( v9 )
  {
    result = (unsigned int)((1 << v9) - 1);
    *(_DWORD *)(*a1 + 4 * v7 - 4) &= result;
  }
  return result;
}
