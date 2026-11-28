/*
 * XREFs of ??1?$lambda_call@V_lambda_1_@?3??CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0PEBU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@8@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z@@details@wil@@QEAA@XZ @ 0x1802BF95C
 * Callers:
 *     _Microsoft::Diagnostics::Utils::FileSystem::CopyDirectory_::_1_::dtor$1 @ 0x180384DB0 (_Microsoft--Diagnostics--Utils--FileSystem--CopyDirectory_--_1_--dtor$1.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DC40C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall __1__lambda_call_V_lambda_1___3__CopyDirectory_FileSystem_Utils_Diagnostics_Microsoft__SAJV__basic_string_view__WU__char_traits__W_std___std__0PEBU_SECURITY_ATTRIBUTES__AEAV__basic_string__WU__char_traits__W_std__V__allocator__W_2__8_AEAV__unique_any_t_V__unique_storage_U__handle_invalid_resource_policy_P6AHPEAX_Z_1_CloseHandle__YAH0_Z_details_wil___details_wil___wil__KKPEAX_Z__details_wil__QEAA_XZ(
        __int64 a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( !RevertToSelf() )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x347,
        (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
        v1);
  }
}
