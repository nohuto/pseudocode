/*
 * XREFs of _lambda_9806cd3cf978c4a104bd3546636621b8_::operator() @ 0x1802CEB98
 * Callers:
 *     _lambda_9806cd3cf978c4a104bd3546636621b8_::_lambda_invoker_cdecl_ @ 0x1802CE290 (_lambda_9806cd3cf978c4a104bd3546636621b8_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F6214 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??$emplace@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@8@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@1@@Z @ 0x1802CE654 (--$emplace@U-$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@-.c)
 *     ??0DisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@QEAA@AEBU01234@@Z @ 0x1802CE818 (--0DisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@QEAA@AEBU01234@@Z.c)
 *     ?GetDisplayMonitorInfoStructForMonitor@DisplayMonitorInfoSyncComponent@@CA?AUDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@PEAUHMONITOR__@@@Z @ 0x1802CECE4 (-GetDisplayMonitorInfoStructForMonitor@DisplayMonitorInfoSyncComponent@@CA-AUDisplayMonitorInfoS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_9806cd3cf978c4a104bd3546636621b8_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  const char *v6; // r9
  __int64 result; // rax
  __int128 v8; // [rsp+20h] [rbp-108h] BYREF
  __int64 v9; // [rsp+30h] [rbp-F8h] BYREF
  _BYTE v10[8]; // [rsp+38h] [rbp-F0h] BYREF
  void *v11; // [rsp+40h] [rbp-E8h] BYREF
  _BYTE v12[8]; // [rsp+B0h] [rbp-78h] BYREF
  void *v13; // [rsp+B8h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  try
  {
    DisplayMonitorInfoSyncComponent::GetDisplayMonitorInfoStructForMonitor();
    v9 = a2;
    winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct::DisplayMonitorInfoStruct(
      (winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct *)v10,
      (const struct winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct *)v12);
    std::_Hash<std::_Umap_traits<HMONITOR__ *,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>,0>>::emplace<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>(
      a5,
      (__int64)&v8,
      (__int64)&v9);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v11);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v13);
    result = 1LL;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x40,
      (int)"shell\\twinui\\remoteapp\\lib\\displaymonitorinfosync.cpp",
      v6);
    v8 = 0LL;
    __ExceptionPtrCreate(&v8);
    __ExceptionPtrCurrentException(&v8);
    __ExceptionPtrAssign(a5 + 8, &v8);
    __ExceptionPtrDestroy(&v8);
    return 0LL;
  }
  return result;
}
