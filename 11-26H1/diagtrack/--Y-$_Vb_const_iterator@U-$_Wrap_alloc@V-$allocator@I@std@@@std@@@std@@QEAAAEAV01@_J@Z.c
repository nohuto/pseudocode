/*
 * XREFs of ??Y?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_J@Z @ 0x180143C64
 * Callers:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800BF66C (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 *     ??$_Copy_vbool@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x18023B758 (--$_Copy_vbool@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@V12@@std@@YA-AV-$_.c)
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x18027039C (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V_ea_18027039C.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Vb_const_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+=(
        _QWORD *a1,
        __int64 a2)
{
  __int64 *v2; // r8
  __int64 v3; // rdx
  __int64 v4; // rax

  v2 = a1 + 1;
  if ( a2 >= 0 || *v2 >= (unsigned __int64)-a2 )
  {
    *v2 += a2;
    v3 = *v2;
    v4 = 4 * ((unsigned __int64)*v2 >> 5);
  }
  else
  {
    v3 = *v2 + a2;
    *v2 = v3;
    v4 = -4LL - 4 * ((unsigned __int64)~v3 >> 5);
  }
  *a1 += v4;
  *v2 = v3 & 0x1F;
  return a1;
}
