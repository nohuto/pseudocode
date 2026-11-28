/*
 * XREFs of ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAW4OneSettingsDownloadConfigDwordProperty@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAW4OneSettingsDownloadConfigDwordProperty@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180299A00
 * Callers:
 *     ??$_Try_emplace@W4OneSettingsDownloadConfigDwordProperty@@$$V@?$map@W4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@U?$less@W4OneSettingsDownloadConfigDwordProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@PEAX@std@@_N@1@$$QEAW4OneSettingsDownloadConfigDwordProperty@@@Z @ 0x1801E47A4 (--$_Try_emplace@W4OneSettingsDownloadConfigDwordProperty@@$$V@-$map@W4OneSettingsDownloadConfigD.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x18008B0C0 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$?0$$QEAW4OneSettingsDownloadConfigDwordProperty@@$$Z$$V@?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@QEAA@Upiecewise_construct_t@1@V?$tuple@$$QEAW4OneSettingsDownloadConfigDwordProperty@@@1@V?$tuple@$$V@1@@Z @ 0x1802999E4 (--$-0$$QEAW4OneSettingsDownloadConfigDwordProperty@@$$Z$$V@-$pair@$$CBW4OneSettingsDownloadConfi.c)
 */

_QWORD *std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<enum OneSettingsDownloadConfigDwordProperty const,std::optional<unsigned long>>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<enum OneSettingsDownloadConfigDwordProperty const,std::optional<unsigned long>>,void *>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  unsigned __int64 size_of; // rax
  void *v6; // rax
  __int64 i; // rcx
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  __int64 *v11; // [rsp+50h] [rbp+28h]
  va_list va1; // [rsp+58h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _QWORD);
  v11 = va_arg(va1, __int64 *);
  *a1 = a2;
  a1[1] = 0LL;
  size_of = std::_Get_size_of_n<40>(1uLL);
  v6 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  a1[1] = v6;
  v9 = *v11;
  ____0__QEAW4OneSettingsDownloadConfigDwordProperty____Z__V___pair___CBW4OneSettingsDownloadConfigDwordProperty__V__optional_K_std___std__QEAA_Upiecewise_construct_t_1_V__tuple___QEAW4OneSettingsDownloadConfigDwordProperty___1_V__tuple___V_1__Z(
    (__int64)v6 + 28,
    v9,
    (__int64)va);
  *(_QWORD *)a1[1] = a3;
  *(_QWORD *)(a1[1] + 8LL) = a3;
  *(_QWORD *)(a1[1] + 16LL) = a3;
  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(a1[1] + i + 24) = 0;
  return a1;
}
