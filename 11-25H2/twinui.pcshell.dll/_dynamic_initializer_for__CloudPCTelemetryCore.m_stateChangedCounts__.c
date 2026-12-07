/*
 * XREFs of _dynamic_initializer_for__CloudPCTelemetryCore::m_stateChangedCounts__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUhstring@winrt@@U12@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUhstring@winrt@@U12@@std@@@std@@@std@@@2@@Z
 *     atexit
 */

// Hidden C++ exception states: #wind=2
int dynamic_initializer_for__CloudPCTelemetryCore::m_stateChangedCounts__()
{
  _QWORD *v0; // rax

  v0 = std::_Allocate<16,std::_Default_allocate_traits,0>(112LL);
  *v0 = v0;
  v0[1] = v0;
  qword_180961808 = (__int64)v0;
  qword_180961818 = 0LL;
  xmmword_180961820 = 0LL;
  qword_180961830 = 7LL;
  qword_180961838 = 8LL;
  CloudPCTelemetryCore::m_stateChangedCounts = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<winrt::hstring const,winrt::hstring>>>>>>::_Assign_grow(
    (__int64)&qword_180961818,
    0x10uLL,
    (unsigned __int64)v0);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CloudPCTelemetryCore::m_stateChangedCounts__);
}
