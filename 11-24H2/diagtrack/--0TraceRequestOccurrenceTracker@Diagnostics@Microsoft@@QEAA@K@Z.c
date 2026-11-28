/*
 * XREFs of ??0TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA@K@Z @ 0x1802B8940
 * Callers:
 *     ??0AotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B3450 (--0AotSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180084A8C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::TraceRequestOccurrenceTracker *__fastcall Microsoft::Diagnostics::TraceRequestOccurrenceTracker::TraceRequestOccurrenceTracker(
        Microsoft::Diagnostics::TraceRequestOccurrenceTracker *this)
{
  _QWORD *v2; // rax

  std::_Mutex_base::_Mutex_base(this, 256);
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
  *v2 = v2;
  v2[1] = v2;
  *((_QWORD *)this + 5) = v2;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 7LL;
  *((_QWORD *)this + 11) = 8LL;
  *((_DWORD *)this + 8) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>::_Assign_grow(
    (char **)this + 7,
    0x10uLL,
    *((_QWORD *)this + 5));
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 6;
  return this;
}
