/*
 * XREFs of ??0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$make_shared@VBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@$$V@std@@YA?AV?$shared_ptr@VBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@@0@XZ
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Construct_n@PEBKPEBK@?$vector@KV?$allocator@K@std@@@std@@AEAAX_K$$QEAPEBK1@Z
 *     ??$_Emplace_one_at_back@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z
 *     ??$_Try_emplace@AEBK$$V@?$map@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@_N@1@AEBK@Z
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAX@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Tidy@?$vector@KV?$allocator@K@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=7
SystemSettings::Accessibility::BrailleNotificationTimeoutSettings *__fastcall SystemSettings::Accessibility::BrailleNotificationTimeoutSettings::BrailleNotificationTimeoutSettings(
        SystemSettings::Accessibility::BrailleNotificationTimeoutSettings *this)
{
  __int64 *v2; // r14
  unsigned __int64 size_of; // rax
  _QWORD *v4; // rax
  unsigned __int64 v5; // rax
  _QWORD *v6; // rax
  unsigned int *i; // rsi
  unsigned int *v8; // r13
  void **v9; // rax
  __int64 v10; // rax
  unsigned int v11; // ebx
  unsigned __int32 USValueW; // eax
  int pvData; // [rsp+48h] [rbp-59h] BYREF
  DWORD pcbData; // [rsp+4Ch] [rbp-55h] BYREF
  const void *v16[2]; // [rsp+50h] [rbp-51h] BYREF
  __int128 v17; // [rsp+60h] [rbp-41h] BYREF
  __int64 v18; // [rsp+70h] [rbp-31h]
  _QWORD v19[3]; // [rsp+78h] [rbp-29h] BYREF
  void *v20[4]; // [rsp+90h] [rbp-11h] BYREF
  void *v21[4]; // [rsp+B0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v19[2] = this;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  v2 = (__int64 *)((char *)this + 32);
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  size_of = std::_Get_size_of_n<72>(1uLL);
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  *v2 = (__int64)v4;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  v5 = std::_Get_size_of_n<72>(1uLL);
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(v5);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  *((_QWORD *)this + 6) = v6;
  v17 = 0LL;
  v18 = 0LL;
  v16[0] = &unk_180365838;
  v19[0] = &unk_180365874;
  std::vector<unsigned long>::_Construct_n<unsigned long const *,unsigned long const *>(&v17, 0xFuLL, v16, v19);
  v8 = (unsigned int *)*((_QWORD *)&v17 + 1);
  for ( i = (unsigned int *)v17; i != v8; ++i )
  {
    v9 = (void **)std::to_wstring(v21, *i);
    std::operator+<unsigned short>((__int64)v20, (__int64)&qword_18042A698, v9);
    std::wstring::_Tidy_deallocate(v21);
    std::vector<std::wstring>::_Emplace_one_at_back<std::wstring const &>((_QWORD *)this + 1, v20);
    v10 = std::map<unsigned long,std::wstring>::_Try_emplace<unsigned long const &,>(v2, (__int64)v16, i);
    std::wstring::operator=((char *)(*(_QWORD *)v10 + 40LL), (char *)v20);
    v11 = *i;
    *(_DWORD *)(*(_QWORD *)std::map<std::wstring,unsigned long>::_Try_emplace<std::wstring const &,>(
                             (__int64 *)this + 6,
                             (__int64)v19,
                             (unsigned __int16 *)v20)
              + 64LL) = v11;
    std::wstring::_Tidy_deallocate(v20);
  }
  pvData = 0;
  pcbData = 4;
  USValueW = SHRegGetUSValueW(
               L"Software\\Microsoft\\Narrator\\NoRoam",
               L"BrailleNotificationTimeout",
               0LL,
               &pvData,
               &pcbData,
               0,
               0LL,
               0);
  if ( USValueW )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      2224LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)USValueW);
    *(_DWORD *)this = 2000;
  }
  else
  {
    *(_DWORD *)this = pvData;
  }
  std::vector<unsigned long>::_Tidy((__int64)&v17);
  return this;
}
