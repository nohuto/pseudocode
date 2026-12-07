/*
 * XREFs of ?SaveUserSetting@?$produce@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@@impl@winrt@@UEAAHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SaveUserSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@QEAAXW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@@Z
 */

__int64 __fastcall winrt::impl::produce<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting>::SaveUserSetting(
        __int64 a1,
        int a2)
{
  volatile __int32 *v2; // rcx
  __int64 result; // rax
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = (volatile __int32 *)((a1 - 16) & -(__int64)(a1 != 0));
  try
  {
    SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::SaveUserSetting(v2, a2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v4);
  }
  return result;
}
