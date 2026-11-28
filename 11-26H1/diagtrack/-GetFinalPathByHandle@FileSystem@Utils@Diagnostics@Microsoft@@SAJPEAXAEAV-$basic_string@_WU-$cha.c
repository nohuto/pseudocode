/*
 * XREFs of ?GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D43D0
 * Callers:
 *     ?SnapAgentMiniTrace@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0@Z @ 0x1800D3F70 (-SnapAgentMiniTrace@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0@Z.c)
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x1802C0BB8 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0PEBU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x1802C160C (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1802C3F8C (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV-$unique_any_t@V-$uni.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007A14C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::GetFinalPathByHandle(HANDLE hFile, WCHAR *Src)
{
  WCHAR *v4; // rdx
  DWORD FinalPathNameByHandleW; // eax
  const char *v6; // r9
  DWORD v7; // edi
  __int64 result; // rax
  const char *v9; // r9
  WCHAR *v10; // rdx
  const char *v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    std::wstring::resize(Src, 0x104uLL);
    v4 = Src;
    if ( *((_QWORD *)Src + 3) > 7uLL )
      v4 = *(WCHAR **)Src;
    FinalPathNameByHandleW = GetFinalPathNameByHandleW(hFile, v4, 0x104u, 0);
    v7 = FinalPathNameByHandleW;
    if ( FinalPathNameByHandleW )
    {
      if ( FinalPathNameByHandleW < 0x104 )
        goto LABEL_11;
      std::wstring::resize(Src, FinalPathNameByHandleW);
      v10 = Src;
      if ( *((_QWORD *)Src + 3) > 7uLL )
        v10 = *(WCHAR **)Src;
      v7 = GetFinalPathNameByHandleW(hFile, v10, v7, 0);
      if ( v7 )
      {
LABEL_11:
        std::wstring::resize(Src, v7);
        result = 0LL;
      }
      else
      {
        result = wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)0x2F0,
                   (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
                   v11);
      }
    }
    else
    {
      result = wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0x2E7,
                 (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
                 v6);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2F8,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
                           v9);
  }
  return result;
}
