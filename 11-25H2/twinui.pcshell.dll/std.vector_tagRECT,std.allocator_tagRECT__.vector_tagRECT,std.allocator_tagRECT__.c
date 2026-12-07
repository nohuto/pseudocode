/*
 * XREFs of ??0?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA@AEBV01@@Z
 * Callers:
 *     _lambda_8f4c144c62109b1b2276e21f79ba8562_::_lambda_8f4c144c62109b1b2276e21f79ba8562_
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8f4c144c62109b1b2276e21f79ba8562___::CTaskWrapper__lambda_8f4c144c62109b1b2276e21f79ba8562_____lambda_8f4c144c62109b1b2276e21f79ba8562___
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ?_Xlength@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@CAXXZ
 *     memmove_0
 */

_QWORD *__fastcall std::vector<tagRECT>::vector<tagRECT>(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v4; // rbx
  __int64 size_of; // rax
  char *v6; // rax
  char *v7; // rdi
  size_t v8; // rbx

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 4;
  if ( v4 )
  {
    if ( v4 > 0xFFFFFFFFFFFFFFFLL )
    {
      std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
    }
    size_of = std::_Get_size_of_n<16>((__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 4);
    v6 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a1 = v6;
    a1[1] = v6;
    v7 = v6;
    a1[2] = &v6[16 * v4];
    v8 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
    memmove_0(v6, *(const void **)a2, v8);
    a1[1] = &v7[v8 & 0xFFFFFFFFFFFFFFF0uLL];
  }
  return a1;
}
