/*
 * XREFs of ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAW4OneSettingsDownloadConfigWideStringProperty@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAW4OneSettingsDownloadConfigWideStringProperty@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180192C10
 * Callers:
 *     ??$_Try_emplace@W4OneSettingsDownloadConfigWideStringProperty@@$$V@?$map@W4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@W4OneSettingsDownloadConfigWideStringProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@PEAX@std@@_N@1@$$QEAW4OneSettingsDownloadConfigWideStringProperty@@@Z @ 0x1800787AC (--$_Try_emplace@W4OneSettingsDownloadConfigWideStringProperty@@$$V@-$map@W4OneSettingsDownloadCo.c)
 * Callees:
 *     ??$?0$$QEAW4OneSettingsDownloadConfigWideStringProperty@@$$Z$$V@?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@QEAA@Upiecewise_construct_t@1@V?$tuple@$$QEAW4OneSettingsDownloadConfigWideStringProperty@@@1@V?$tuple@$$V@1@@Z @ 0x180192CA0 (--$-0$$QEAW4OneSettingsDownloadConfigWideStringProperty@@$$Z$$V@-$pair@$$CBW4OneSettingsDownload.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

_QWORD *std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>,void *>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  __int64 v5; // rax
  __int64 i; // rcx
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  __int64 *v10; // [rsp+50h] [rbp+28h]
  va_list va1; // [rsp+58h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  v10 = va_arg(va1, __int64 *);
  *a1 = a2;
  a1[1] = 0LL;
  v5 = std::_Allocate<16,std::_Default_allocate_traits>(56LL);
  a1[1] = v5;
  v8 = *v10;
  ____0__QEAW4OneSettingsDownloadConfigWideStringProperty____Z__V___pair___CBW4OneSettingsDownloadConfigWideStringProperty__V__basic_string_view__WU__char_traits__W_std___std___std__QEAA_Upiecewise_construct_t_1_V__tuple___QEAW4OneSettingsDownloadConfigWideStringProperty___1_V__tuple___V_1__Z(
    v5 + 32,
    v10,
    (__int64 *)va);
  *(_QWORD *)a1[1] = a3;
  *(_QWORD *)(a1[1] + 8LL) = a3;
  *(_QWORD *)(a1[1] + 16LL) = a3;
  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(a1[1] + i + 24) = 0;
  return a1;
}
