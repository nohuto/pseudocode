/*
 * XREFs of ??0CDspGlobalAllocations@@QEAA@XZ
 * Callers:
 *     _dynamic_initializer_for__s_global_allocations__
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@@std@@@std@@@2@@Z
 */

// Hidden C++ exception states: #wind=2
CDspGlobalAllocations *__fastcall CDspGlobalAllocations::CDspGlobalAllocations(CDspGlobalAllocations *this)
{
  _QWORD *v1; // rax

  qword_1400E63D0 = &CDspGlobalAllocations::`vftable';
  qword_1400E63D8 = 0LL;
  dword_1400E63E0 = 0;
  qword_1400E63E8 = 0LL;
  qword_1400E63F0 = 0LL;
  v1 = operator new(48LL);
  *v1 = v1;
  v1[1] = v1;
  qword_1400E63E8 = (__int64)v1;
  qword_1400E63F8 = 0LL;
  xmmword_1400E6400 = 0LL;
  xmmword_1400E6410 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  dword_1400E63E0 = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<IAudioDgDriver * const,std::vector<CDspGlobalAllocations::GlobalAllocation>>>>>>>::_Assign_grow(
    (__int64)&qword_1400E63F8,
    0x10uLL,
    (unsigned __int64)v1);
  return (CDspGlobalAllocations *)&qword_1400E63D0;
}
