/*
 * XREFs of ?SaveObjectCacheForEndpoint@CDeviceGraphObjectCacheManager@@AEAAJPEBGPEAUIDeviceGraphObjectCache@@@Z
 * Callers:
 *     ?GetObjectCacheForEndpoint@CDeviceGraphObjectCacheManager@@UEAAJPEBGPEBUOBJECTCACHE_INITIALIZATION_PARAMS@@PEAUIUnknown@@PEAPEAUIDeviceGraphObjectCache@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Insert_or_assign@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@2@@std@@AEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAV?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall CDeviceGraphObjectCacheManager::SaveObjectCacheForEndpoint(
        CDeviceGraphObjectCacheManager *this,
        const unsigned __int16 *a2,
        __int64 (__fastcall ***a3)(struct IDeviceGraphObjectCache *, GUID *, __int64 *))
{
  __int64 (__fastcall **v5)(struct IDeviceGraphObjectCache *, GUID *, __int64 *); // rax
  int v6; // ebx
  int v8[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v9[2]; // [rsp+28h] [rbp-50h] BYREF
  void *v10[3]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v11; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *(_QWORD *)v8 = 0LL;
  v5 = *a3;
  v9[0] = 0LL;
  v6 = (*v5)((struct IDeviceGraphObjectCache *)a3, &GUID_00000038_0000_0000_c000_000000000046, v9);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9[0] + 24LL))(v9[0], v8);
  }
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(v9);
  if ( v6 >= 0 )
  {
    std::wstring::wstring(v10, (__int64)a2);
    std::unordered_map<std::wstring,wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>::_Insert_or_assign<std::wstring,wil::com_ptr_t<IWeakReference,wil::err_returncode_policy> &>(
      (_QWORD *)this + 3,
      (__int64)v9,
      (unsigned __int8 *)v10,
      (__int64 *)v8);
    if ( v11 > 7 )
    {
      std::_Deallocate<16>(v10[0], 2 * v11 + 2);
    }
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v8);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      581LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)(unsigned int)v6);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v8);
    return (unsigned int)v6;
  }
}
