/*
 * XREFs of ?GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180185BC8
 * Callers:
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800695E4 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18012FAD0 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@ULoggerEventTraceProperties@Utils@Diagnost.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@YAPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@0@@Z @ 0x18012FBC8 (--$_Uninitialized_value_construct_n@V-$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@M.c)
 *     ?_Tidy@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180153414 (-_Tidy@-$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V-$allocator@ULoggerEve.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetAllEtwTraceSessions(__int64 a1)
{
  signed int v2; // eax
  __int64 v3; // r8
  unsigned int v4; // ebx
  char *v6; // rcx
  void *v7; // r10
  unsigned __int64 v8; // rdx
  ULONG v9; // edx
  __int64 v10; // r8
  char *v11; // r9
  __int64 v12; // rcx
  signed int v13; // eax
  unsigned int v14; // ebx
  ULONG LoggerCount; // [rsp+20h] [rbp-838h] BYREF
  void *v16[2]; // [rsp+28h] [rbp-830h] BYREF
  __int64 v17; // [rsp+38h] [rbp-820h]
  PEVENT_TRACE_PROPERTIES PropertyArray[256]; // [rsp+40h] [rbp-818h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+858h] [rbp+0h]

  *(_OWORD *)v16 = 0LL;
  v17 = 0LL;
  LoggerCount = 0;
  v2 = QueryAllTracesW(0LL, 0, &LoggerCount);
  v4 = v2;
  if ( v2 > 0 )
    v4 = (unsigned __int16)v2 | 0x80070000;
  if ( (v4 & 0x80000000) == 0 )
    goto LABEL_24;
  if ( v4 != -2147024662 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA84,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)v4);
    std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy((__int64)v16);
    return v4;
  }
  v6 = (char *)v16[1];
  v7 = v16[0];
  v8 = 0xA4ACEEFF83A4ACEFuLL * (((char *)v16[1] - (char *)v16[0]) >> 3);
  if ( LoggerCount >= v8 )
  {
    if ( LoggerCount > v8 )
    {
      if ( LoggerCount <= 0xA4ACEEFF83A4ACEFuLL * ((signed __int64)(v17 - (unsigned __int64)v16[0]) >> 3) )
      {
        v6 = (char *)std::_Uninitialized_value_construct_n<std::allocator<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>>(
                       (__int64)v16[1],
                       LoggerCount - v8,
                       (__int64)v16);
        v16[1] = v6;
      }
      else
      {
        std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Resize_reallocate<std::_Value_init_tag>(
          (__int64)v16,
          LoggerCount,
          v3);
        v6 = (char *)v16[1];
      }
      v7 = v16[0];
    }
  }
  else
  {
    v6 = (char *)v16[0] + 4216 * LoggerCount;
    v16[1] = v6;
  }
  memset_0(v7, 0, 8 * ((v6 - (_BYTE *)v7) >> 3));
  memset_0(PropertyArray, 0, sizeof(PropertyArray));
  v9 = LoggerCount;
  v10 = 0LL;
  if ( LoggerCount > 0x100 )
  {
    LoggerCount = 256;
    goto LABEL_16;
  }
  if ( LoggerCount )
  {
LABEL_16:
    v11 = (char *)v16[0];
    do
    {
      v12 = 4216LL * (unsigned int)v10;
      *(_DWORD *)&v11[v12] = 4216;
      *(_DWORD *)((char *)v16[0] + v12 + 116) = 120;
      *(_DWORD *)((char *)v16[0] + v12 + 112) = 2168;
      v11 = (char *)v16[0];
      PropertyArray[v10] = (PEVENT_TRACE_PROPERTIES)((char *)v16[0] + v12);
      v10 = (unsigned int)(v10 + 1);
      v9 = LoggerCount;
    }
    while ( (unsigned int)v10 < LoggerCount );
  }
  v13 = QueryAllTracesW(PropertyArray, v9, &LoggerCount);
  v14 = v13;
  if ( v13 > 0 )
    v14 = (unsigned __int16)v13 | 0x80070000;
  if ( (v14 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAA1,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)v14);
    std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy((__int64)v16);
    return v14;
  }
  if ( (void **)a1 != v16 )
  {
    std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(a1);
    *(void **)a1 = v16[0];
    *(void **)(a1 + 8) = v16[1];
    *(_QWORD *)(a1 + 16) = v17;
    *(_OWORD *)v16 = 0LL;
    v17 = 0LL;
  }
LABEL_24:
  std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy((__int64)v16);
  return 0LL;
}
