/*
 * XREFs of SystemSettings::Keyboard::LoadPolicy
 * Callers:
 *     ??0TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@QEAA@XZ
 *     ?UpdateOrganizationSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@QEAAXXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     SystemSettings::Keyboard::ConvertToSettingValue
 */

__int64 SystemSettings::Keyboard::LoadPolicy()
{
  unsigned int v0; // ebx
  int Policy; // eax
  __int64 v2; // rdx
  _DWORD v4[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0LL;
  v7 = 0LL;
  v4[0] = 1;
  v4[1] = 2;
  v0 = -1;
  Policy = PolicyManager_GetPolicy(
             (__int64)L"TextInput",
             (__int64)L"EnableTouchKeyboardAutoInvokeInDesktopMode",
             (__int64)v4,
             (__int64)&v7);
  if ( Policy >= 0 )
  {
    v2 = v7;
    if ( *(_DWORD *)(v7 + 4) )
    {
      v0 = SystemSettings::Keyboard::ConvertToSettingValue(*(_DWORD *)(v7 + 16));
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      167LL,
      (__int64)"shellcommon\\internal\\shell\\inc\\TouchKeyboardTapInvokeSetting.h",
      (const char *)(unsigned int)Policy);
    v2 = v7;
  }
  if ( v2 )
  {
    PolicyManager_FreeGetPolicyData(v2);
  }
  return v0;
}
