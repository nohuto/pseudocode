/*
 * XREFs of InitializeTouchStatus
 * Callers:
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 InitializeTouchStatus()
{
  __int64 result; // rax
  _BYTE v1[28]; // [rsp+20h] [rbp-68h] BYREF
  int v2; // [rsp+3Ch] [rbp-4Ch]

  memset_0(v1, 0, 0x44uLL);
  result = ReadPointerDeviceSettings(146LL, (__int64)v1);
  if ( (_DWORD)result )
  {
    if ( !v2 )
    {
      return SetTouchInputStatus(0LL);
    }
  }
  return result;
}
