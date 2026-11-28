/*
 * XREFs of CopyFileFromAppW @ 0x180137A70
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_@@QEAA@AEAPEAXAEAW4VolumePrefix@wil@@AEAW4PathOptions@2@@Z @ 0x18012C0F0 (--0_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_@@QEAA@AEAPEAXAEAW4VolumePrefix@wil@@AEAW4PathOption.c)
 *     _anonymous_namespace_::CallUnbrokered__CopyFileFromAppW_::_1_::_lambda_1___ @ 0x180137780 (_anonymous_namespace_--CallUnbrokered__CopyFileFromAppW_--_1_--_lambda_1___.c)
 *     _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x180137A04 (_anonymous_namespace_--ShouldBrokerFromAppApi.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall CopyFileFromAppW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, BOOL bFailIfExists)
{
  ULONG LastErrorValue; // ebx
  _lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_ *v4; // rax
  __int64 v6; // [rsp+20h] [rbp-48h] BYREF
  LPCWSTR v7; // [rsp+38h] [rbp-30h] BYREF
  LPCWSTR v8; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+48h] [rbp-20h] BYREF

  v8 = lpExistingFileName;
  v7 = lpNewFileName;
  v9 = bFailIfExists;
  LastErrorValue = 0;
  v4 = _lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_::_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_(
         (_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_ *)&v6,
         (void **)&v8,
         (enum wil::VolumePrefix *)&v7,
         (enum wil::PathOptions *)&v9);
  if ( !(unsigned int)anonymous_namespace_::CallUnbrokered__CopyFileFromAppW_::_1_::_lambda_1___((__int64)v4) )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    if ( anonymous_namespace_::ShouldBrokerFromAppApi(LastErrorValue) )
      LastErrorValue = BrokeredCopyFileW(1LL, v8, v7, v9);
  }
  RtlSetLastWin32Error(LastErrorValue);
  return LastErrorValue == 0;
}
