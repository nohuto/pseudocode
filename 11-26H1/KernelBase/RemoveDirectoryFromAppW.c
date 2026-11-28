/*
 * XREFs of RemoveDirectoryFromAppW @ 0x180137DA0
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::CallUnbrokered__RemoveDirectoryFromAppW_::_1_::_lambda_1___ @ 0x1801378DC (_anonymous_namespace_--CallUnbrokered__RemoveDirectoryFromAppW_--_1_--_lambda_1___.c)
 *     ??0_lambda_e3705d4fa12eef038cb198190c4373d1_@@QEAA@AEAPEBG@Z @ 0x1801379C0 (--0_lambda_e3705d4fa12eef038cb198190c4373d1_@@QEAA@AEAPEBG@Z.c)
 *     _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x180137A04 (_anonymous_namespace_--ShouldBrokerFromAppApi.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall RemoveDirectoryFromAppW(LPCWSTR lpPathName)
{
  ULONG LastErrorValue; // ebx
  LPCWSTR **v2; // rax
  _BYTE v4[8]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int16 *v5; // [rsp+28h] [rbp-20h] BYREF

  v5 = (unsigned __int16 *)lpPathName;
  LastErrorValue = 0;
  v2 = (LPCWSTR **)_lambda_e3705d4fa12eef038cb198190c4373d1_::_lambda_e3705d4fa12eef038cb198190c4373d1_(
                     (_lambda_e3705d4fa12eef038cb198190c4373d1_ *)v4,
                     (const unsigned __int16 **)&v5);
  if ( !(unsigned int)anonymous_namespace_::CallUnbrokered__RemoveDirectoryFromAppW_::_1_::_lambda_1___(v2) )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    if ( anonymous_namespace_::ShouldBrokerFromAppApi(LastErrorValue) )
      LastErrorValue = BrokeredRemoveDirectoryW(1LL, v5);
  }
  RtlSetLastWin32Error(LastErrorValue);
  return LastErrorValue == 0;
}
