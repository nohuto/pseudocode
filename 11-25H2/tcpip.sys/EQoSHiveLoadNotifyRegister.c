/*
 * XREFs of EQoSHiveLoadNotifyRegister
 * Callers:
 *     EQoSStartModules
 * Callees:
 *     __security_check_cookie
 *     EQoSHiveLoadTryPolicyChange
 *     WPP_SF_d
 */

__int64 EQoSHiveLoadNotifyRegister()
{
  __int64 result; // rax
  _QWORD v1[2]; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v2[3]; // [rsp+30h] [rbp-48h] BYREF
  int v3; // [rsp+60h] [rbp-18h]
  wchar_t v4; // [rsp+64h] [rbp-14h]

  v3 = *(_DWORD *)L"re";
  v4 = aRegistryMachin_4[26];
  v2[0] = *(_OWORD *)L"\\Registry\\Machine\\Software";
  v1[0] = 3538996LL;
  v1[1] = v2;
  v2[1] = *(_OWORD *)L"y\\Machine\\Software";
  v2[2] = *(_OWORD *)L"e\\Software";
  result = EQoSHiveLoadTryPolicyChange();
  if ( (_DWORD)result )
  {
    result = CmRegisterMachineHiveLoadedNotification(
               (__int64)EQoSHiveLoadCallback,
               0LL,
               (__int64)v1,
               (__int64)&qword_14022D830);
    if ( (_DWORD)result )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
      {
        return WPP_SF_d(
                 WPP_GLOBAL_Control->Logger,
                 0x19u,
                 (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids,
                 result);
      }
    }
  }
  return result;
}
