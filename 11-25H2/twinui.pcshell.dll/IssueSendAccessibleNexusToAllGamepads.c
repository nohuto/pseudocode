/*
 * XREFs of IssueSendAccessibleNexusToAllGamepads
 * Callers:
 *     EnumerateAndIssueToXInputDevice
 * Callees:
 *     __security_check_cookie
 *     IssueSendAccessibleNexus
 */

signed int __fastcall IssueSendAccessibleNexusToAllGamepads(void *a1, int a2)
{
  signed int result; // eax
  unsigned __int8 i; // bl
  DWORD v6; // [rsp+40h] [rbp-28h] BYREF
  __int64 v7; // [rsp+48h] [rbp-20h] BYREF
  int v8; // [rsp+50h] [rbp-18h]

  v6 = 0;
  v7 = 0LL;
  v8 = 0;
  if ( DeviceIoControl(a1, 0x80006000, 0LL, 0, &v7, 0xCu, &v6, 0LL) )
  {
    if ( (v7 & 0x8000000000LL) == 0 )
    {
      for ( i = 0; i < BYTE2(v7); ++i )
      {
        result = IssueSendAccessibleNexus(a1, i, a2);
        if ( result >= 0 )
        {
          return result;
        }
      }
    }
    return -2147467259;
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
    {
      return (unsigned __int16)result | 0x80070000;
    }
  }
  return result;
}
