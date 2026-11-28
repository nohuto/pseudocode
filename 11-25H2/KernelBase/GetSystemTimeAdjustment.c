/*
 * XREFs of GetSystemTimeAdjustment @ 0x1800FDD90
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __stdcall GetSystemTimeAdjustment(PDWORD lpTimeAdjustment, PDWORD lpTimeIncrement, PBOOL lpTimeAdjustmentDisabled)
{
  int v6; // eax
  BOOL v7; // ebx
  __int64 SystemInformation; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+28h] [rbp-30h]

  SystemInformation = 0LL;
  v10 = 0;
  v6 = NtQuerySystemInformation(SystemTimeAdjustmentInformation, &SystemInformation, 0xCu, 0LL);
  v7 = 0;
  if ( v6 < 0 )
  {
    BaseSetLastNTError(v6);
  }
  else
  {
    v7 = 1;
    *lpTimeAdjustment = SystemInformation;
    *lpTimeIncrement = HIDWORD(SystemInformation);
    *lpTimeAdjustmentDisabled = (unsigned __int8)v10;
  }
  return v7;
}
