/*
 * XREFs of ?GetObjectCacheForEndpoint_UnderLock@CDeviceGraphObjectCacheManager@@AEAA?AV?$com_ptr_t@UIDeviceGraphObjectCache@@Uerr_returncode_policy@wil@@@wil@@PEBG@Z
 * Callers:
 *     ?GetObjectCacheForEndpoint@CDeviceGraphObjectCacheManager@@UEAAJPEBGPEBUOBJECTCACHE_INITIALIZATION_PARAMS@@PEAUIUnknown@@PEAPEAUIDeviceGraphObjectCache@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?find@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     ?query@weak_query_policy@details@wil@@SAJPEAUIWeakReference@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall CDeviceGraphObjectCacheManager::GetObjectCacheForEndpoint_UnderLock(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  struct IWeakReference **v5; // rcx
  void *v6; // rcx
  void *v8[2]; // [rsp+20h] [rbp-40h] BYREF
  void *v9[3]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v10; // [rsp+48h] [rbp-18h]

  v8[0] = a2;
  std::wstring::wstring(v9, a3);
  std::_Hash<std::_Umap_traits<std::wstring,wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>>,0>>::find(
    a1 + 24,
    v8,
    (__int64)v9);
  if ( v10 > 7 )
  {
    std::_Deallocate<16>(v9[0], 2 * v10 + 2);
  }
  v5 = (struct IWeakReference **)v8[0];
  if ( v8[0] == *(void **)(a1 + 32) )
  {
    goto LABEL_7;
  }
  v8[0] = 0LL;
  if ( (int)wil::details::weak_query_policy::query(v5[6], &GUID_78173c1a_c536_449b_8ed3_f5cb523cfed0, v8) < 0 )
  {
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v8);
LABEL_7:
    *a2 = 0LL;
    return a2;
  }
  v6 = v8[0];
  v8[0] = 0LL;
  *a2 = v6;
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v8);
  return a2;
}
