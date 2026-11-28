/*
 * XREFs of ?RemoveOverflowingProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802A692C
 * Callers:
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x180059B88 (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180043E44 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$_Emplace@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@1@QEAU21@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x180059B00 (--$_Emplace@AEBV-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@Ap.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18016E498 (--$_Free_non_head@V-$allocator@U-$_List_node@V-$_List_iterator@V-$_List_val@U-$_List_simple_type.c)
 *     ??0?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801742A8 (--0-$list@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@AppIdMe.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     std::_List_val_std::_List_simple_types_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_long_const__Microsoft::Diagnostics::AppIdMetadata::ProcessInfo___________::_Sort__Microsoft::Diagnostics::AppIdMetadata::RemoveOverflowingProcessInfo_::_2_::_lambda_1___ @ 0x1802A4E9C (std--_List_val_std--_List_simple_types_std--_List_iterator_std--_List_val_std--_Lis_ea_1802A4E9C.c)
 *     ?MarkMultipleProcessesEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXAEAV?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@@Z @ 0x1802A6208 (-MarkMultipleProcessesEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXAEAV-$list@V-$_List_iterat.c)
 *     ?resize@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAX_K@Z @ 0x1802A7038 (-resize@-$list@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@Ap.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AppIdMetadata::RemoveOverflowingProcessInfo(
        Microsoft::Diagnostics::AppIdMetadata *this)
{
  unsigned __int64 v2; // rsi
  _QWORD *v3; // rbx
  _QWORD *i; // rax
  _DWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v8; // [rsp+58h] [rbp-B0h]
  __int128 v9; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v10; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v11[16]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v12[87]; // [rsp+98h] [rbp-70h] BYREF
  char v13; // [rsp+351h] [rbp+249h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v11, (__int64)this + 408);
  v2 = 100LL - *((_QWORD *)this + 48);
  Microsoft::Diagnostics::AppIdMetadata::MarkMultipleProcessesEnded(this, (_QWORD **)this + 47);
  std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>(&v7);
  v3 = (_QWORD *)**((_QWORD **)this + 40);
  *(_QWORD *)&v9 = v3;
  for ( i = v3; i != *((_QWORD **)this + 40); *(_QWORD *)&v9 = i )
  {
    std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::_Emplace<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>> const &>(
      (__int64)&v7,
      (__int64)v7,
      &v9);
    i = (_QWORD *)*v3;
    v3 = i;
  }
  std::_List_val_std::_List_simple_types_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_long_const__Microsoft::Diagnostics::AppIdMetadata::ProcessInfo___________::_Sort__Microsoft::Diagnostics::AppIdMetadata::RemoveOverflowingProcessInfo_::_2_::_lambda_1___(
    (_QWORD **)v7,
    v8);
  if ( v8 > v2 )
    std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::resize(
      &v7,
      v2);
  Microsoft::Diagnostics::AppIdMetadata::MarkMultipleProcessesEnded(this, &v7);
  *(_QWORD *)&v9 = L"AppIdMetadata_ProcessInfoMapOverflow";
  *((_QWORD *)&v9 + 1) = 36LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v12,
    &v9,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0,
    0);
  v12[0] = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable';
  v13 |= 0x10u;
  v10 = 0LL;
  v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         &v9,
         (__int64)&v10);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v12,
    *v5);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v12);
  std::_List_node<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>,void *>::_Free_non_head<std::allocator<std::_List_node<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>,void *>>>(
    v6,
    (__int64)v7);
  std::_Deallocate<16>(v7, (struct std::nothrow_t *)0x18);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v11);
}
