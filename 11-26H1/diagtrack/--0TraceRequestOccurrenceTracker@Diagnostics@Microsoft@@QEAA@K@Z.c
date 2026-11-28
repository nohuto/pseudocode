/*
 * XREFs of ??0TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA@K@Z @ 0x1802E51DC
 * Callers:
 *     ??0AotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E1B80 (--0AotSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800AC1B0 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_1800AC1B0.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::TraceRequestOccurrenceTracker *__fastcall Microsoft::Diagnostics::TraceRequestOccurrenceTracker::TraceRequestOccurrenceTracker(
        Microsoft::Diagnostics::TraceRequestOccurrenceTracker *this)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  _QWORD *v4; // rax

  std::_Mutex_base::_Mutex_base(this, 256);
  v3 = v2 + 80;
  *(_DWORD *)(v2 + 80) = 0;
  *(_QWORD *)(v2 + 88) = 0LL;
  *(_QWORD *)(v2 + 96) = 0LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits>(0x40uLL);
  *v4 = v4;
  v4[1] = v4;
  *(_QWORD *)(v3 + 8) = v4;
  *(_QWORD *)(v3 + 24) = 0LL;
  *(_QWORD *)(v3 + 32) = 0LL;
  *(_QWORD *)(v3 + 40) = 0LL;
  *(_QWORD *)(v3 + 48) = 7LL;
  *(_QWORD *)(v3 + 56) = 8LL;
  *(_DWORD *)v3 = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>::_Assign_grow(
    (unsigned __int64 **)(v3 + 24),
    0x10uLL,
    *(_QWORD *)(v3 + 8));
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 6;
  return this;
}
