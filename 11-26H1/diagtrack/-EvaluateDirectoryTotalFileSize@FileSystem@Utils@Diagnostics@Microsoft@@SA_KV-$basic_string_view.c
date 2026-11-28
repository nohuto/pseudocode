/*
 * XREFs of ?EvaluateDirectoryTotalFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801E6EF0
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x180052B54 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180334300 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 * Callees:
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800514F8 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 Microsoft::Diagnostics::Utils::FileSystem::EvaluateDirectoryTotalFileSize()
{
  __int64 v0; // rdx
  __int64 v1; // r11
  int *v2; // r10
  int *v3; // r8
  unsigned __int64 v4; // rdx
  __int64 v5; // rcx
  __int128 *v6; // r9
  unsigned int v7; // edx
  const char *v8; // r9
  _QWORD *v9; // rdx
  int v11; // [rsp+40h] [rbp-128h] BYREF
  unsigned int v12; // [rsp+44h] [rbp-124h] BYREF
  __int64 v13; // [rsp+48h] [rbp-120h] BYREF
  __int128 v14; // [rsp+50h] [rbp-118h] BYREF
  __int128 v15; // [rsp+60h] [rbp-108h] BYREF
  __int128 v16; // [rsp+70h] [rbp-F8h] BYREF
  _BYTE v17[72]; // [rsp+80h] [rbp-E8h] BYREF
  _BYTE v18[72]; // [rsp+C8h] [rbp-A0h] BYREF
  _QWORD v19[7]; // [rsp+110h] [rbp-58h] BYREF
  _QWORD *v20; // [rsp+148h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v13 = 0LL;
  *(_QWORD *)&v14 = v17;
  v17[64] = 0;
  *(_QWORD *)&v15 = v18;
  v18[64] = 0;
  v19[0] = ___7___Func_impl_no_alloc_V_lambda_1___2__EvaluateDirectoryTotalFileSize_FileSystem_Utils_Diagnostics_Microsoft__SA_KV__basic_string_view__WU__char_traits__W_std___std___Z__NAEBVAutoFindFile___std__6B_;
  v19[1] = &v13;
  v20 = v19;
  v11 = 0x20000;
  v0 = 0LL;
  v1 = 2LL;
  v12 = 0;
  v2 = (int *)&v12;
  v3 = &v11;
  try
  {
    while ( v3 != v2 )
    {
      v4 = *(unsigned __int16 *)v3;
      if ( v4 >= 3 )
        std::_Xout_of_range("invalid bitset position");
      *(&v12 + (v4 >> 5)) |= 1 << (v4 & 0x1F);
      v3 = (int *)((char *)v3 + v1);
      v0 = v12;
    }
    *(_QWORD *)&v15 = L"*";
    *((_QWORD *)&v15 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"*", v0);
    *(_QWORD *)&v14 = v5;
    *((_QWORD *)&v14 + 1) = std::_WChar_traits<wchar_t>::length(v5);
    v16 = *v6;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(
      &v16,
      0,
      &v14,
      &v15,
      v7,
      (__int64)v19,
      (__int64)v18,
      (__int64)v17);
    if ( v20 )
    {
      v9 = v19;
      LOBYTE(v9) = v20 != v19;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v20 + 32LL))(v20, v9);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x72A,
      (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
      v8);
  }
  return v13;
}
