/*
 * XREFs of ?IsRunninOnLogonDesktop@Tsf3OverrideUtil@@YA_NXZ
 * Callers:
 *     ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z
 *     ?IsTsf3TableTextProfileSupported@Tsf3OverrideUtil@@YA_NPEBG@Z
 * Callees:
 *     __security_check_cookie
 */

bool __fastcall Tsf3OverrideUtil::IsRunninOnLogonDesktop(Tsf3OverrideUtil *this)
{
  DWORD CurrentThreadId; // eax
  HDESK ThreadDesktop; // rax
  DWORD nLengthNeeded[4]; // [rsp+30h] [rbp-238h] BYREF
  _BYTE pvInfo[528]; // [rsp+40h] [rbp-228h] BYREF

  CurrentThreadId = GetCurrentThreadId();
  ThreadDesktop = GetThreadDesktop(CurrentThreadId);
  nLengthNeeded[0] = 0;
  return ThreadDesktop
      && GetUserObjectInformationW(ThreadDesktop, 2, pvInfo, 0x208u, nLengthNeeded)
      && (unsigned int)_o__wcsicmp((__int64)pvInfo, (__int64)L"winlogon") == 0;
}
