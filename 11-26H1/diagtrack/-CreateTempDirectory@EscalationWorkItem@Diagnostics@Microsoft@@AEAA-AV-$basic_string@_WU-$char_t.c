/*
 * XREFs of ?CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800525EC
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x180052B54 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1801F7990 (-ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     ?CreateTempDirectoryBase@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18005093C (-CreateTempDirectoryBase@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$ch.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18008B390 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C468 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$_Integral_to_string@_WK@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@K@Z @ 0x18023ACB0 (--$_Integral_to_string@_WK@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 */

// Hidden C++ exception states: #wind=2
WCHAR *__fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateTempDirectory(__int64 a1, WCHAR *a2)
{
  int v3; // esi
  unsigned int v4; // edi
  const WCHAR *v5; // rcx
  DWORD LastError; // eax
  __int64 v8; // rcx
  WCHAR *v9; // rax
  unsigned int v10; // [rsp+20h] [rbp-58h]
  _BYTE v11[32]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  Microsoft::Diagnostics::EscalationWorkItem::CreateTempDirectoryBase(a1, (__int64)a2);
  v3 = 1;
  v10 = 1;
  v4 = 0;
  while ( 1 )
  {
    v5 = a2;
    if ( *((_QWORD *)a2 + 3) > 7uLL )
      v5 = *(const WCHAR **)a2;
    if ( CreateDirectoryW(v5, 0LL) )
      break;
    if ( v4 )
    {
      v8 = *((_QWORD *)a2 + 2) - 1LL;
      *((_QWORD *)a2 + 2) = v8;
      v9 = a2;
      if ( *((_QWORD *)a2 + 3) > 7uLL )
        v9 = *(WCHAR **)a2;
      v9[v8] = 0;
    }
    LastError = GetLastError();
    if ( LastError == 183 && v4 < 0xA )
    {
      if ( !v4 )
        std::wstring::append(a2, L"_");
      std::_Integral_to_string<wchar_t,unsigned long>(v11, v4);
      v3 |= 2u;
      v10 = v3;
      std::wstring::append(a2, v11);
      std::wstring::_Tidy_deallocate(v11);
      ++v4;
    }
    else if ( LastError )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x460,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)LastError,
        v10);
    }
  }
  return a2;
}
