/*
 * XREFs of ?CheckForRemovedStartupApp@StartupFolderNotification@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG$0A@@path@filesystem@std@@QEAA@AEBQEBGW4format@012@@Z
 *     ??$?0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@path@filesystem@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@W4format@012@@Z
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$list@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@1@QEAU21@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??_0path@filesystem@std@@QEAAAEAV012@AEBV012@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 *     ?exists@filesystem@std@@YA_NAEBVpath@12@@Z
 *     __security_check_cookie
 *     _lambda_834cf64a4bdafa551d352cf59772ad52_::__lambda_834cf64a4bdafa551d352cf59772ad52_
 *     _lambda_834cf64a4bdafa551d352cf59772ad52_::_lambda_834cf64a4bdafa551d352cf59772ad52_
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_2eb34e73cdd8fc8620620c439e9ae998__&_
 */

// Hidden C++ exception states: #wind=5
void __fastcall StartupFolderNotification::CheckForRemovedStartupApp(StartupFolderNotification *this)
{
  unsigned __int32 v2; // eax
  bool v3; // zf
  DWORD v4; // ebx
  _QWORD *v5; // rax
  WCHAR *v6; // r8
  __int64 v7; // rbx
  __int64 v8; // rcx
  volatile signed __int32 *v9; // r8
  __int64 v10; // rcx
  LPWSTR *v11; // rax
  std::filesystem::path *v12; // rax
  const struct std::filesystem::path *v13; // rdx
  int v14; // eax
  unsigned int lpcSubKeys; // [rsp+28h] [rbp-E0h]
  DWORD cbMaxValueNameLen; // [rsp+68h] [rbp-A0h] BYREF
  DWORD cchValueName; // [rsp+6Ch] [rbp-9Ch] BYREF
  BYTE Data[8]; // [rsp+70h] [rbp-98h] BYREF
  void *v19; // [rsp+78h] [rbp-90h] BYREF
  __int64 v20; // [rsp+80h] [rbp-88h]
  LPWSTR *v21; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v22[3]; // [rsp+90h] [rbp-78h] BYREF
  LPWSTR lpValueName[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v24; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v25; // [rsp+C0h] [rbp-48h]
  void *v26[4]; // [rsp+C8h] [rbp-40h] BYREF
  void *v27[4]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+18h]

  cbMaxValueNameLen = 0;
  v2 = RegQueryInfoKeyW(*((HKEY *)this + 1), 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cbMaxValueNameLen, 0LL, 0LL, 0LL);
  if ( v2 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      368LL,
      (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
      (const char *)v2,
      lpcSubKeys);
  }
  v3 = cbMaxValueNameLen++ == -1;
  cchValueName = cbMaxValueNameLen;
  *(_OWORD *)lpValueName = 0LL;
  v24 = 0LL;
  v25 = 7LL;
  LOWORD(lpValueName[0]) = 0;
  if ( v3 )
  {
    v24 = cbMaxValueNameLen;
    *((_WORD *)lpValueName + cbMaxValueNameLen) = 0;
  }
  else
  {
    std::wstring::append((char **)lpValueName, cbMaxValueNameLen, 0);
  }
  *(_DWORD *)Data = 0;
  *(_DWORD *)&Data[4] = 4;
  v4 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(48LL);
  *v5 = v5;
  v5[1] = v5;
  v19 = v5;
  while ( 1 )
  {
    v6 = (WCHAR *)lpValueName;
    if ( v25 > 7 )
    {
      v6 = lpValueName[0];
    }
    if ( RegEnumValueW(*((HKEY *)this + 1), v4, v6, &cchValueName, 0LL, 0LL, Data, (LPDWORD)&Data[4]) )
    {
      break;
    }
    if ( *(_DWORD *)Data == *((_DWORD *)this + 14) && cchValueName > 0xC )
    {
      v11 = lpValueName;
      if ( v25 > 7 )
      {
        v11 = (LPWSTR *)lpValueName[0];
      }
      v21 = v11 + 3;
      std::filesystem::path::path(v26, (_QWORD *)this + 8);
      v12 = (std::filesystem::path *)std::filesystem::path::path(v27, (__int64 *)&v21);
      std::filesystem::path::operator/=((std::filesystem *)v26, v12);
      std::wstring::_Tidy_deallocate(v27);
      if ( !std::filesystem::exists((std::filesystem *)v26, v13) )
      {
        std::list<std::wstring>::_Emplace<std::wstring const &>((__int64)&v19, (__int64)v19, (__int64)lpValueName);
      }
      std::wstring::_Tidy_deallocate(v26);
    }
    ++v4;
    cchValueName = cbMaxValueNameLen;
    *(_DWORD *)&Data[4] = 4;
  }
  v7 = v20;
  lambda_834cf64a4bdafa551d352cf59772ad52_::_lambda_834cf64a4bdafa551d352cf59772ad52_(v22, (__int64)this, &v19);
  if ( v7 )
  {
    v14 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_2eb34e73cdd8fc8620620c439e9ae998____(
            v8,
            *((_DWORD *)this + 4),
            v9,
            (__int64)v22);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        424LL,
        (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
        (const char *)(unsigned int)v14);
    }
  }
  lambda_834cf64a4bdafa551d352cf59772ad52_::__lambda_834cf64a4bdafa551d352cf59772ad52_((__int64)v22);
  std::_List_node<std::wstring,void *>::_Free_non_head<std::allocator<std::_List_node<std::wstring,void *>>>(
    v10,
    (__int64)v19);
  std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)0x30);
  std::wstring::_Tidy_deallocate((void **)lpValueName);
}
