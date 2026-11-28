/*
 * XREFs of ??1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180263060
 * Callers:
 *     ??_EAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802632F0 (--_EAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800318C0 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x180077FD0 (--$_Destroy_range@V-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKe.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x180106518 (--1-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V-$_Uhash_compa.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA@XZ @ 0x180262E84 (--1-$_Hash@V-$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash_compare@.c)
 *     ??1AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180263004 (--1AppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AppIdMetadata::~AppIdMetadata(
        Microsoft::Diagnostics::AppIdMetadata *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v5; // rcx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v6; // rdx
  __int64 v7; // rcx
  char *v8; // rcx
  char *v9; // rbx
  __int64 v10; // rcx
  char *v11; // rcx
  char *v12; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &Microsoft::Diagnostics::AppIdMetadata::`vftable';
  v5 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)*((_QWORD *)this + 60);
  v6 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)*((_QWORD *)this + 61);
  if ( v5 != v6 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1B,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
      a4);
  if ( v5 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>(v5, v6);
    std::_Deallocate<16,0>(
      *((char **)this + 60),
      (const struct std::nothrow_t *)(40 * ((*((_QWORD *)this + 62) - *((_QWORD *)this + 60)) / 40LL)));
    *((_QWORD *)this + 60) = 0LL;
    *((_QWORD *)this + 61) = 0LL;
    *((_QWORD *)this + 62) = 0LL;
  }
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 448));
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 55);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 408));
  v7 = *((_QWORD *)this + 49);
  **(_QWORD **)(v7 + 8) = 0LL;
  v8 = *(char **)v7;
  if ( v8 )
  {
    do
    {
      v9 = *(char **)v8;
      std::_Deallocate<16,0>(v8, (const struct std::nothrow_t *)0x20);
      v8 = v9;
    }
    while ( v9 );
  }
  std::_Deallocate<16,0>(*((char **)this + 49), (const struct std::nothrow_t *)0x20);
  v10 = *((_QWORD *)this + 47);
  **(_QWORD **)(v10 + 8) = 0LL;
  v11 = *(char **)v10;
  if ( v11 )
  {
    do
    {
      v12 = *(char **)v11;
      std::_Deallocate<16,0>(v11, (const struct std::nothrow_t *)0x18);
      v11 = v12;
    }
    while ( v12 );
  }
  std::_Deallocate<16,0>(*((char **)this + 47), (const struct std::nothrow_t *)0x18);
  std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::~_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>((__int64 *)this + 39);
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::~_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>((__int64)this + 248);
  Microsoft::Diagnostics::AppIdCache::~AppIdCache((Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 168));
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::~ProcessStateEventBasedMetadata(this);
}
