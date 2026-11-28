/*
 * XREFs of GetFileAttributesExFromAppW @ 0x1801111F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_@@QEAA@AEAPEAXAEAW4VolumePrefix@wil@@AEAW4PathOptions@2@@Z @ 0x18012C0F0 (--0_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_@@QEAA@AEAPEAXAEAW4VolumePrefix@wil@@AEAW4PathOption.c)
 *     _anonymous_namespace_::CallUnbrokered__GetFileAttributesExFromAppW_::_1_::_lambda_1___ @ 0x180137844 (_anonymous_namespace_--CallUnbrokered__GetFileAttributesExFromAppW_--_1_--_lambda_1___.c)
 *     _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x180137A04 (_anonymous_namespace_--ShouldBrokerFromAppApi.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall GetFileAttributesExFromAppW(
        LPCWSTR lpFileName,
        GET_FILEEX_INFO_LEVELS fInfoLevelId,
        LPVOID lpFileInformation)
{
  ULONG LastErrorValue; // ebx
  _lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_ *v4; // rax
  __int64 v6; // [rsp+20h] [rbp-48h] BYREF
  LPVOID v7; // [rsp+38h] [rbp-30h] BYREF
  LPCWSTR v8; // [rsp+40h] [rbp-28h] BYREF
  GET_FILEEX_INFO_LEVELS v9; // [rsp+48h] [rbp-20h] BYREF

  v8 = lpFileName;
  v9 = fInfoLevelId;
  v7 = lpFileInformation;
  LastErrorValue = 0;
  v4 = _lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_::_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_(
         (_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_ *)&v6,
         (void **)&v8,
         (enum wil::VolumePrefix *)&v9,
         (enum wil::PathOptions *)&v7);
  if ( !(unsigned int)anonymous_namespace_::CallUnbrokered__GetFileAttributesExFromAppW_::_1_::_lambda_1___(v4) )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    if ( (unsigned __int8)anonymous_namespace_::ShouldBrokerFromAppApi(LastErrorValue) )
      LastErrorValue = BrokeredGetFileAttributesExW(1LL, v8, (unsigned int)v9, v7);
  }
  RtlSetLastWin32Error(LastErrorValue);
  return LastErrorValue == 0;
}
