/*
 * XREFs of ?OnInputAppPropertyChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJPEAUHSTRING__@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$_Try_emplace@AEBI$$V@?$map@IV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@_N@1@AEBI@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 *     ?stoul@std@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::OnInputAppPropertyChanged(
        KeyboardHosting::TabTipAdapterPolicy *this,
        HSTRING a2,
        HSTRING a3)
{
  WCHAR *StringRawBuffer; // rax
  WCHAR *v6; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r8
  void **v9; // rdx
  wchar_t *v10; // rdx
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // r8
  void **v14; // rdx
  wchar_t *v15; // rdx
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // r8
  int v20; // [rsp+20h] [rbp-29h] BYREF
  void *v21[2]; // [rsp+28h] [rbp-21h] BYREF
  __int64 v22; // [rsp+38h] [rbp-11h]
  unsigned __int64 v23; // [rsp+40h] [rbp-9h]
  wchar_t String[8]; // [rsp+48h] [rbp-1h] BYREF
  __int128 v25; // [rsp+58h] [rbp+Fh]
  void *v26[4]; // [rsp+68h] [rbp+1Fh] BYREF

  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a2, 0LL);
  std::wstring::wstring((char **)v21, StringRawBuffer);
  v6 = (WCHAR *)WindowsGetStringRawBuffer(a3, 0LL);
  std::wstring::wstring((char **)v26, v6);
  v7 = -1LL;
  if ( std::wstring::find((char *)v21, L"RegistryKeyNameForLastPositionX:", 0LL) != -1 )
  {
    *(_OWORD *)String = 0LL;
    v25 = 0LL;
    std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)v21, 0x20uLL);
    v8 = -1LL;
    if ( v22 != 31 )
    {
      v8 = v22 - 32;
    }
    v9 = v21;
    if ( v23 > 7 )
    {
      v9 = (void **)v21[0];
    }
    std::wstring::_Construct<1,unsigned short const *>(String, v9 + 8, v8);
    v20 = std::stoul(String, v10);
    std::wstring::_Tidy_deallocate((void **)String);
    v12 = std::map<unsigned int,std::wstring>::_Try_emplace<unsigned int const &,>(
            (__int64 *)this + 7,
            (__int64)String,
            &v20,
            v11);
    std::wstring::operator=((char *)(*(_QWORD *)v12 + 40LL), (char *)v26, v13);
  }
  if ( std::wstring::find((char *)v21, L"RegistryKeyNameForLastPositionY:", 0LL) != -1 )
  {
    *(_OWORD *)String = 0LL;
    v25 = 0LL;
    std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)v21, 0x20uLL);
    if ( v22 != 31 )
    {
      v7 = v22 - 32;
    }
    v14 = v21;
    if ( v23 > 7 )
    {
      v14 = (void **)v21[0];
    }
    std::wstring::_Construct<1,unsigned short const *>(String, v14 + 8, v7);
    v20 = std::stoul(String, v15);
    std::wstring::_Tidy_deallocate((void **)String);
    v17 = std::map<unsigned int,std::wstring>::_Try_emplace<unsigned int const &,>(
            (__int64 *)this + 9,
            (__int64)String,
            &v20,
            v16);
    std::wstring::operator=((char *)(*(_QWORD *)v17 + 40LL), (char *)v26, v18);
  }
  std::wstring::_Tidy_deallocate(v26);
  std::wstring::_Tidy_deallocate(v21);
  return 0LL;
}
