/*
 * XREFs of ?LoadHive@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18024B114
 * Callers:
 *     ?CaptureWinREComplianceState@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180243970 (-CaptureWinREComplianceState@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::LoadHive(_QWORD *a1, _QWORD *a2)
{
  __int64 v3; // rax
  const WCHAR *v4; // rbx
  __int64 v5; // rax
  unsigned __int32 KeyW; // ebx
  _BYTE v8[32]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v3 = std::wstring::wstring((__int64)v9, a2);
  v4 = (const WCHAR *)v3;
  if ( *(_QWORD *)(v3 + 24) > 7uLL )
    v4 = *(const WCHAR **)v3;
  v5 = std::wstring::wstring((__int64)v8, a1);
  if ( *(_QWORD *)(v5 + 24) > 7uLL )
    v5 = *(_QWORD *)v5;
  KeyW = RegLoadKeyW(HKEY_LOCAL_MACHINE, (LPCWSTR)v5, v4);
  std::wstring::_Tidy_deallocate((__int64)v8);
  std::wstring::_Tidy_deallocate((__int64)v9);
  if ( KeyW )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x93D,
             (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
             (const char *)KeyW);
  else
    return 0LL;
}
