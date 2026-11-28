/*
 * XREFs of ?IsRunninOnLogonDesktop@Tsf3OverrideUtil@@YA_NXZ @ 0x180183050
 * Callers:
 *     ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x18018337C (-IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 *     ?IsTsf3TableTextProfileSupported@Tsf3OverrideUtil@@YA_NPEBG@Z @ 0x180263794 (-IsTsf3TableTextProfileSupported@Tsf3OverrideUtil@@YA_NPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 */

bool __fastcall Tsf3OverrideUtil::IsRunninOnLogonDesktop(Tsf3OverrideUtil *this)
{
  DWORD CurrentThreadId; // eax
  HDESK ThreadDesktop; // rax
  DWORD nLengthNeeded[4]; // [rsp+30h] [rbp-238h] BYREF
  wchar_t pvInfo[264]; // [rsp+40h] [rbp-228h] BYREF

  CurrentThreadId = GetCurrentThreadId();
  ThreadDesktop = GetThreadDesktop(CurrentThreadId);
  nLengthNeeded[0] = 0;
  return ThreadDesktop
      && GetUserObjectInformationW(ThreadDesktop, 2, pvInfo, 0x208u, nLengthNeeded)
      && _o__wcsicmp(pvInfo, L"winlogon") == 0;
}
