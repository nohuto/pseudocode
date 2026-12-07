/*
 * XREFs of ??0StartupRegKeyNotification@@QEAA@PEAUHKEY__@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4StartupAppLocation@@1@Z
 * Callers:
 *     ??$make_shared@VStartupRegKeyNotification@@AEAPEAUHKEY__@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4StartupAppLocation@@AEAV34@@std@@YA?AV?$shared_ptr@VStartupRegKeyNotification@@@0@AEAPEAUHKEY__@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEAW4StartupAppLocation@@1@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0StartupNotification@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall StartupRegKeyNotification::StartupRegKeyNotification(
        __int64 a1,
        __int64 a2,
        char *a3,
        int a4,
        void **a5)
{
  char *v9; // rax
  __int64 v10; // r8
  const WCHAR *v11; // rsi
  __int64 v12; // r8
  unsigned __int64 v13; // rax
  const WCHAR *v14; // r8
  const WCHAR *v15; // r10
  const WCHAR *v16; // rbx
  __int64 v17; // rax
  const WCHAR *v18; // rcx
  const WCHAR *v19; // rbx
  __int64 v20; // rdx
  const wchar_t *v21; // rcx
  __int64 v22; // rbx
  HKEY *phkResult; // rax
  unsigned __int32 Key; // eax
  DWORD dwOptions; // [rsp+20h] [rbp-B8h]
  _QWORD v27[6]; // [rsp+60h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v27[4] = a3;
  v27[5] = a5;
  v9 = (char *)std::wstring::wstring((__int64)v27, (__int64)a5);
  StartupNotification::StartupNotification(a1, v9, v10);
  *(_QWORD *)a1 = &StartupRegKeyNotification::`vftable';
  *(_QWORD *)(a1 + 64) = 0LL;
  v11 = (const WCHAR *)(a1 + 80);
  *(_OWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 7LL;
  *(_WORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 72) = a2;
  std::wstring::operator=((char *)(a1 + 80), a3, v12);
  *(_DWORD *)(a1 + 56) = a4;
  v13 = *(_QWORD *)(a1 + 96);
  v14 = (const WCHAR *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 104) > 7uLL )
  {
    v14 = *(const WCHAR **)v11;
  }
  if ( v13 < 0x39 )
  {
    goto LABEL_17;
  }
  v15 = &v14[v13 - 56];
  v16 = v14;
LABEL_5:
  v17 = v15 - v16;
  v18 = v16;
  v19 = 0LL;
  if ( v17 )
  {
    while ( *v18 != 83 )
    {
      if ( v17 == 1 )
      {
        goto LABEL_10;
      }
      --v17;
      ++v18;
    }
    v19 = v18;
  }
LABEL_10:
  if ( v19 )
  {
    v20 = 57LL;
    v21 = L"Software\\Wow6432Node\\Microsoft\\Windows\\CurrentVersion\\Run";
    while ( v20 )
    {
      if ( *(const wchar_t *)((char *)v21
                            + (char *)v19
                            - (char *)L"Software\\Wow6432Node\\Microsoft\\Windows\\CurrentVersion\\Run") != *v21 )
      {
        v16 = v19 + 1;
        goto LABEL_5;
      }
      --v20;
      ++v21;
    }
    v22 = v19 - v14;
  }
  else
  {
LABEL_17:
    v22 = -1LL;
  }
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((HKEY *)(a1 + 64));
  if ( *(_QWORD *)(a1 + 104) > 7uLL )
  {
    v11 = *(const WCHAR **)v11;
  }
  Key = RegCreateKeyExW(*(HKEY *)(a1 + 72), v11, 0, 0LL, 0, v22 != 0 ? 281 : 537, 0LL, phkResult, 0LL);
  if ( Key )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      140LL,
      (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
      (const char *)Key,
      dwOptions);
  }
  std::wstring::_Tidy_deallocate((void **)a3);
  std::wstring::_Tidy_deallocate(a5);
  return a1;
}
