/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::EscalationWorkItem::ExecuteAction_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EscalationWorkItem::ExecuteAction_::_3_::_lambda_1___ @ 0x1801EBCFC
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteAction_::_1_::dtor$2 @ 0x18036CE5A (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteAction_--_1_--dtor$2.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int_(__cdecl_)(void__)_&CloseHandle_______ @ 0x1800D5078 (Microsoft--Diagnostics--IsValid_wil--unique_any_t_wil--details--unique_storage_wil--details--han.c)
 *     ?SetTokenAclOnFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAX0K_NW4_ACCESS_MODE@@@Z @ 0x1801F954C (-SetTokenAclOnFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAX0K_NW4_ACCESS_MODE@@@Z.c)
 */

void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::EscalationWorkItem::ExecuteAction_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EscalationWorkItem::ExecuteAction_::_3_::_lambda_1___(
        _BYTE *a1)
{
  __int64 v1; // rdx
  HANDLE *v2; // rcx
  unsigned int v3; // r8d
  bool v4; // r9
  int v5; // eax
  enum _ACCESS_MODE v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a1[16] )
  {
    a1[16] = 0;
    if ( Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int____cdecl___void_____CloseHandle_______((_QWORD *)(*(_QWORD *)a1 + 224LL)) )
    {
      v5 = Microsoft::Diagnostics::Utils::FileSystem::SetTokenAclOnFile(*v2, **(HANDLE **)(v1 + 8), v3, v4, v6);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2A4,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v5);
    }
  }
}
