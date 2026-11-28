/*
 * XREFs of ??1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A5A84
 * Callers:
 *     ??_EAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802A5C90 (--_EAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x18002DCB4 (--$_Destroy_range@V-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKe.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1801244D0 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$_Hash@V?$_Umap_traits@U_GUID@@_KV?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x18015D988 (--1-$_Hash@V-$_Umap_traits@U_GUID@@_KV-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18016E498 (--$_Free_non_head@V-$allocator@U-$_List_node@V-$_List_iterator@V-$_List_val@U-$_List_simple_type.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA@XZ @ 0x1802A5840 (--1-$_Hash@V-$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash_compare@.c)
 *     ??1AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A5A24 (--1AppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AppIdMetadata::~AppIdMetadata(
        Microsoft::Diagnostics::AppIdMetadata *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD **v7; // rcx
  _QWORD *v8; // rcx
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &Microsoft::Diagnostics::AppIdMetadata::`vftable';
  v5 = *((_QWORD *)this + 73);
  v6 = *((_QWORD *)this + 72);
  if ( v6 != v5 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1B,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
      a4);
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>(v6, v5);
    std::_Deallocate<16>(
      *((void **)this + 72),
      (struct std::nothrow_t *)(40 * ((*((_QWORD *)this + 74) - *((_QWORD *)this + 72)) / 40LL)));
    *((_QWORD *)this + 72) = 0LL;
    *((_QWORD *)this + 73) = 0LL;
    *((_QWORD *)this + 74) = 0LL;
  }
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 61);
  v7 = (_QWORD **)*((_QWORD *)this + 49);
  *v7[1] = 0LL;
  v8 = *v7;
  if ( v8 )
  {
    do
    {
      v9 = (_QWORD *)*v8;
      std::_Deallocate<16>(v8, (struct std::nothrow_t *)0x20);
      v8 = v9;
    }
    while ( v9 );
  }
  std::_Deallocate<16>(*((void **)this + 49), (struct std::nothrow_t *)0x20);
  std::_List_node<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>,void *>::_Free_non_head<std::allocator<std::_List_node<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>,void *>>>(
    v10,
    *((_QWORD *)this + 47));
  std::_Deallocate<16>(*((void **)this + 47), (struct std::nothrow_t *)0x18);
  std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::~_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>((__int64 *)this + 39);
  std::_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::~_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>((_QWORD *)this + 31);
  Microsoft::Diagnostics::AppIdCache::~AppIdCache((Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 168));
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::~ProcessStateEventBasedMetadata(this);
}
