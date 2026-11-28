/*
 * XREFs of GetSystemTimeAdjustment @ 0x1801019C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall GetSystemTimeAdjustment(PDWORD lpTimeAdjustment, PDWORD lpTimeIncrement, PBOOL lpTimeAdjustmentDisabled)
{
  int v6; // eax
  __int64 SystemInformation; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h]

  SystemInformation = 0LL;
  v9 = 0;
  v6 = NtQuerySystemInformation(SystemTimeAdjustmentInformation, &SystemInformation, 0xCu, 0LL);
  if ( v6 < 0 )
  {
    BaseSetLastNTError(v6);
    return 0;
  }
  else
  {
    *lpTimeAdjustment = SystemInformation;
    *lpTimeIncrement = HIDWORD(SystemInformation);
    *lpTimeAdjustmentDisabled = (unsigned __int8)v9;
    return 1;
  }
}
