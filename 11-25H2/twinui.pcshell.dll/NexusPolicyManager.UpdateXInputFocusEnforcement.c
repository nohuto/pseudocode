/*
 * XREFs of ?UpdateXInputFocusEnforcement@NexusPolicyManager@@AEAAXXZ
 * Callers:
 *     ?OnGamingFullScreenExperienceChanged@NexusPolicyManager@@AEAAXXZ
 *     ?SingletonInitialize@NexusPolicyManager@@QEAAXXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

void __fastcall NexusPolicyManager::UpdateXInputFocusEnforcement(NexusPolicyManager *this)
{
  NTSTATUS v1; // eax
  BOOL Buffer; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  Buffer = IsGamingFullScreenExperienceActive(this) != 0;
  v1 = RtlPublishWnfStateData(WNF_GIP_ENABLE_XINPUT_FOCUS, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      262LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\NexusPolicyManager.cpp",
      (const char *)(unsigned int)v1);
  }
}
