/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800503A4
 * Callers:
 *     ?GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180051CD4 (-GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$vector@ULoggerEventTracePropert.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@YAPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@0@@Z @ 0x180177D94 (--$_Uninitialized_value_construct_n@V-$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@M.c)
 *     ?_Change_array@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@_K1@Z @ 0x18018C0F4 (-_Change_array@-$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V-$allocator@UL.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 *     ??1_Reallocation_guard@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802D9A90 (--1_Reallocation_guard@-$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V-$allo.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Resize_reallocate<std::_Value_init_tag>(
        const void **a1,
        unsigned __int64 a2)
{
  __int64 v4; // rbp
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdi
  __int64 v9; // rax
  void *v10; // rbx
  __int64 v11; // rax
  size_t v12; // r8
  const void *v13; // rdx
  _QWORD v15[3]; // [rsp+20h] [rbp-38h] BYREF
  void *v16; // [rsp+38h] [rbp-20h]
  __int64 v17; // [rsp+40h] [rbp-18h]

  if ( a2 > 0xF8B6A62200F8BLL )
    std::vector<wil::FailureInfo>::_Xlength(a1);
  v4 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  v5 = 0xA4ACEEFF83A4ACEFuLL * (((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3);
  v6 = 0xA4ACEEFF83A4ACEFuLL * (v4 >> 3);
  v7 = v5 >> 1;
  if ( v5 <= 0xF8B6A62200F8BLL - (v5 >> 1) )
  {
    v8 = v7 + v5;
    if ( v7 + v5 >= a2 )
    {
      if ( v8 > 0xF8B6A62200F8BLL )
        std::_Throw_bad_array_new_length();
    }
    else
    {
      v8 = a2;
    }
  }
  else
  {
    v8 = 0xF8B6A62200F8BLL;
  }
  v9 = std::_Allocate<16,std::_Default_allocate_traits>(4216 * v8);
  v15[0] = a1;
  v15[2] = v8;
  v16 = (void *)(v9 + 4216 * v6);
  v10 = (void *)v9;
  v11 = std::_Uninitialized_value_construct_n<std::allocator<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>>(v16);
  v12 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  v13 = *a1;
  v17 = v11;
  memmove_0(v10, v13, v12);
  std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Change_array(
    a1,
    v10,
    a2,
    v8,
    a1,
    0LL,
    v8,
    v16,
    v17);
  return std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Reallocation_guard::~_Reallocation_guard(v15);
}
