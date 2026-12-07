/*
 * XREFs of ?CheckForRemovedStartupApp@StartupRegKeyNotification@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$list@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@1@QEAU21@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 *     __security_check_cookie
 *     _lambda_834cf64a4bdafa551d352cf59772ad52_::__lambda_834cf64a4bdafa551d352cf59772ad52_
 *     _lambda_834cf64a4bdafa551d352cf59772ad52_::_lambda_834cf64a4bdafa551d352cf59772ad52_
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_834cf64a4bdafa551d352cf59772ad52__&_
 */

// Hidden C++ exception states: #wind=3
void __fastcall StartupRegKeyNotification::CheckForRemovedStartupApp(StartupRegKeyNotification *this)
{
  unsigned __int32 v2; // eax
  bool v3; // zf
  DWORD v4; // ebx
  _QWORD *v5; // rax
  WCHAR *v6; // r8
  LPWSTR *v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rcx
  volatile signed __int32 *v10; // r8
  int v11; // eax
  __int64 v12; // rcx
  unsigned int lpcSubKeys; // [rsp+28h] [rbp-49h]
  DWORD cbMaxValueNameLen; // [rsp+68h] [rbp-9h] BYREF
  DWORD cchValueName; // [rsp+6Ch] [rbp-5h] BYREF
  BYTE Data[4]; // [rsp+70h] [rbp-1h] BYREF
  DWORD cbData; // [rsp+74h] [rbp+3h] BYREF
  void *v18; // [rsp+78h] [rbp+7h] BYREF
  __int64 v19; // [rsp+80h] [rbp+Fh]
  _QWORD v20[3]; // [rsp+88h] [rbp+17h] BYREF
  LPWSTR lpValueName[2]; // [rsp+A0h] [rbp+2Fh] BYREF
  __int64 v22; // [rsp+B0h] [rbp+3Fh]
  unsigned __int64 v23; // [rsp+B8h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  cbMaxValueNameLen = 0;
  v2 = RegQueryInfoKeyW(*((HKEY *)this + 1), 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cbMaxValueNameLen, 0LL, 0LL, 0LL);
  if ( v2 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      220LL,
      (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
      (const char *)v2,
      lpcSubKeys);
  }
  v3 = cbMaxValueNameLen++ == -1;
  cchValueName = cbMaxValueNameLen;
  *(_OWORD *)lpValueName = 0LL;
  v22 = 0LL;
  v23 = 7LL;
  LOWORD(lpValueName[0]) = 0;
  if ( v3 )
  {
    v22 = cbMaxValueNameLen;
    *((_WORD *)lpValueName + cbMaxValueNameLen) = 0;
  }
  else
  {
    std::wstring::append((char **)lpValueName, cbMaxValueNameLen, 0);
  }
  *(_DWORD *)Data = 0;
  cbData = 4;
  v4 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(48LL);
  *v5 = v5;
  v5[1] = v5;
  v18 = v5;
  while ( 1 )
  {
    v6 = (WCHAR *)lpValueName;
    if ( v23 > 7 )
    {
      v6 = lpValueName[0];
    }
    if ( RegEnumValueW(*((HKEY *)this + 1), v4, v6, &cchValueName, 0LL, 0LL, Data, &cbData) )
    {
      break;
    }
    if ( *(_DWORD *)Data == *((_DWORD *)this + 14) && cchValueName > 0xC )
    {
      v7 = lpValueName;
      if ( v23 > 7 )
      {
        v7 = (LPWSTR *)lpValueName[0];
      }
      if ( RegQueryValueExW(*((HKEY *)this + 8), (LPCWSTR)v7 + 12, 0LL, 0LL, 0LL, 0LL) == 2 )
      {
        std::list<std::wstring>::_Emplace<std::wstring const &>((__int64)&v18, (__int64)v18, (__int64)lpValueName);
      }
    }
    ++v4;
    cchValueName = cbMaxValueNameLen;
    cbData = 4;
  }
  v8 = v19;
  lambda_834cf64a4bdafa551d352cf59772ad52_::_lambda_834cf64a4bdafa551d352cf59772ad52_(v20, (__int64)this, &v18);
  if ( v8 )
  {
    v11 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_834cf64a4bdafa551d352cf59772ad52____(
            v9,
            *((_DWORD *)this + 4),
            v10,
            (__int64)v20);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        273LL,
        (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
        (const char *)(unsigned int)v11);
    }
  }
  lambda_834cf64a4bdafa551d352cf59772ad52_::__lambda_834cf64a4bdafa551d352cf59772ad52_((__int64)v20);
  std::_List_node<std::wstring,void *>::_Free_non_head<std::allocator<std::_List_node<std::wstring,void *>>>(
    v12,
    (__int64)v18);
  std::_Deallocate<16,0>(v18, (const struct std::nothrow_t *)0x30);
  std::wstring::_Tidy_deallocate((void **)lpValueName);
}
