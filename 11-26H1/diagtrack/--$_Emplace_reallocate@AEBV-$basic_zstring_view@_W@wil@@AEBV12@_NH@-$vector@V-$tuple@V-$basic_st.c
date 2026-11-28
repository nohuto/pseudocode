/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$basic_zstring_view@_W@wil@@AEBV12@_NH@?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@AEAAPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@1@QEAV21@AEBV?$basic_zstring_view@_W@wil@@1$$QEA_N$$QEAH@Z @ 0x18022ED80
 * Callers:
 *     UtcSysprepGeneralize @ 0x1802322D0 (UtcSysprepGeneralize.c)
 * Callees:
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1800ABBE4 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@YAPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@0@QEAV10@0PEAV10@AEAV?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@0@@Z @ 0x18022EF10 (--$_Uninitialized_move@PEAV-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@s.c)
 *     ??$construct@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@AEBV?$basic_zstring_view@_W@wil@@AEBV34@_NH@?$_Default_allocator_traits@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@std@@@std@@SAXAEAV?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@1@QEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@1@AEBV?$basic_zstring_view@_W@wil@@2$$QEA_N$$QEAH@Z @ 0x18022EF80 (--$construct@V-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@_NK@s.c)
 *     ??1_Reallocation_guard@?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@QEAA@XZ @ 0x18022F694 (--1_Reallocation_guard@-$vector@V-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 *     ?_Change_array@?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@_K1@Z @ 0x180231BD4 (-_Change_array@-$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Emplace_reallocate<wil::basic_zstring_view<wchar_t> const &,wil::basic_zstring_view<wchar_t> const &,bool,int>(
        _QWORD *a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v9; // r15
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  unsigned __int64 size_of; // rax
  char *v16; // rdi
  char *v17; // r15
  __int64 v18; // rdx
  char *v19; // r8
  __int64 v20; // rcx
  _QWORD *v22; // [rsp+30h] [rbp-58h] BYREF
  char *v23; // [rsp+38h] [rbp-50h]
  unsigned __int64 v24; // [rsp+40h] [rbp-48h]
  char *v25; // [rsp+48h] [rbp-40h]
  char *v26; // [rsp+50h] [rbp-38h]

  v9 = (a2 - *a1) / 72;
  v10 = 0x8E38E38E38E38E39uLL * ((__int64)(a1[1] - *a1) >> 3);
  v11 = 0x38E38E38E38E38ELL;
  if ( v10 == 0x38E38E38E38E38ELL )
    std::vector<wil::FailureInfo>::_Xlength();
  v12 = v10 + 1;
  v13 = 0x8E38E38E38E38E39uLL * ((__int64)(a1[2] - *a1) >> 3);
  v14 = v13 >> 1;
  if ( v13 <= 0x38E38E38E38E38ELL - (v13 >> 1) )
  {
    v11 = v14 + v13;
    if ( v14 + v13 < v12 )
      v11 = v12;
  }
  size_of = std::_Get_size_of_n<72>(v11);
  v16 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v17 = &v16[72 * v9];
  v22 = a1;
  v23 = v16;
  v24 = v11;
  v26 = v17 + 72;
  std::_Default_allocator_traits<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>::construct<std::tuple<std::wstring,std::wstring,bool,unsigned long>,wil::basic_zstring_view<wchar_t> const &,wil::basic_zstring_view<wchar_t> const &,bool,int>(
    a6,
    (_DWORD)v17,
    a3,
    a4,
    a5,
    a6);
  v25 = v17;
  v18 = a1[1];
  v19 = v16;
  v20 = *a1;
  if ( a2 != v18 )
  {
    std::_Uninitialized_move<std::tuple<std::wstring,std::wstring,bool,unsigned long> *,std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
      v20,
      a2,
      v16);
    v25 = v16;
    v19 = v17 + 72;
    v18 = a1[1];
    v20 = a2;
  }
  std::_Uninitialized_move<std::tuple<std::wstring,std::wstring,bool,unsigned long> *,std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
    v20,
    v18,
    v19);
  v23 = 0LL;
  std::vector<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>::_Change_array(a1, v16, v12, v11);
  std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Reallocation_guard::~_Reallocation_guard(&v22);
  return v17;
}
