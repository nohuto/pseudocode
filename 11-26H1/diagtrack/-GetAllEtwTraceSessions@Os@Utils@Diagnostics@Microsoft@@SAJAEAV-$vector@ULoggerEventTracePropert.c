/*
 * XREFs of ?GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180051CD4
 * Callers:
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180052914 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800503A4 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@ULoggerEventTraceProperties@Utils@Diagnost.c)
 *     ?_Tidy@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180051F7C (-_Tidy@-$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V-$allocator@ULoggerEve.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@YAPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@0@@Z @ 0x180177D94 (--$_Uninitialized_value_construct_n@V-$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@M.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetAllEtwTraceSessions(__int64 a1)
{
  signed int v2; // eax
  unsigned int v3; // ebx
  char *v4; // rcx
  void *v5; // r9
  unsigned __int64 v6; // r8
  ULONG v7; // edx
  __int64 v8; // r8
  char *v9; // r9
  __int64 v10; // rcx
  signed int v11; // eax
  unsigned int v12; // ebx
  ULONG LoggerCount; // [rsp+20h] [rbp-838h] BYREF
  void *v15[2]; // [rsp+28h] [rbp-830h] BYREF
  __int64 v16; // [rsp+38h] [rbp-820h]
  PEVENT_TRACE_PROPERTIES PropertyArray[256]; // [rsp+40h] [rbp-818h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+858h] [rbp+0h]

  *(_OWORD *)v15 = 0LL;
  v16 = 0LL;
  LoggerCount = 0;
  v2 = QueryAllTracesW(0LL, 0, &LoggerCount);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  if ( (v3 & 0x80000000) == 0 )
    goto LABEL_19;
  if ( v3 != -2147024662 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA82,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)v3,
      LoggerCount);
    std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(v15);
    return v3;
  }
  v4 = (char *)v15[1];
  v5 = v15[0];
  v6 = 0xA4ACEEFF83A4ACEFuLL * (((char *)v15[1] - (char *)v15[0]) >> 3);
  if ( LoggerCount < v6 )
  {
    v4 = (char *)v15[0] + 4216 * LoggerCount;
    v15[1] = v4;
  }
  else if ( LoggerCount > v6 )
  {
    if ( LoggerCount <= 0xA4ACEEFF83A4ACEFuLL * ((signed __int64)(v16 - (unsigned __int64)v15[0]) >> 3) )
    {
      v4 = (char *)std::_Uninitialized_value_construct_n<std::allocator<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>>(v15[1]);
      v15[1] = v4;
    }
    else
    {
      std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Resize_reallocate<std::_Value_init_tag>(
        (const void **)v15,
        LoggerCount);
      v4 = (char *)v15[1];
    }
    v5 = v15[0];
  }
  memset_0(v5, 0, 8 * ((v4 - (_BYTE *)v5) >> 3));
  memset_0(PropertyArray, 0, sizeof(PropertyArray));
  v7 = LoggerCount;
  v8 = 0LL;
  if ( LoggerCount > 0x100 )
  {
    LoggerCount = 256;
LABEL_12:
    v9 = (char *)v15[0];
    do
    {
      v10 = 4216LL * (unsigned int)v8;
      *(_DWORD *)&v9[v10] = 4216;
      *(_DWORD *)((char *)v15[0] + v10 + 116) = 120;
      *(_DWORD *)((char *)v15[0] + v10 + 112) = 2168;
      v9 = (char *)v15[0];
      PropertyArray[v8] = (PEVENT_TRACE_PROPERTIES)((char *)v15[0] + v10);
      v8 = (unsigned int)(v8 + 1);
      v7 = LoggerCount;
    }
    while ( (unsigned int)v8 < LoggerCount );
    goto LABEL_14;
  }
  if ( LoggerCount )
    goto LABEL_12;
LABEL_14:
  v11 = QueryAllTracesW(PropertyArray, v7, &LoggerCount);
  v12 = v11;
  if ( v11 > 0 )
    v12 = (unsigned __int16)v11 | 0x80070000;
  if ( (v12 & 0x80000000) == 0 )
  {
    if ( (void **)a1 != v15 )
    {
      std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(a1);
      *(void **)a1 = v15[0];
      *(void **)(a1 + 8) = v15[1];
      *(_QWORD *)(a1 + 16) = v16;
      *(_OWORD *)v15 = 0LL;
      v16 = 0LL;
    }
LABEL_19:
    std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(v15);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA9F,
    (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
    (const char *)v12,
    LoggerCount);
  std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(v15);
  return v12;
}
