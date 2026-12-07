/*
 * XREFs of ?IsValidFONTDIFF@@YA_NPEBXKJ@Z
 * Callers:
 *     ?IsValidFONTSIM@@YA_NPEBXKJ@Z
 * Callees:
 *     __security_check_cookie
 *     Feature_1875273019__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall IsValidFONTDIFF(const void *a1, unsigned int a2, int a3)
{
  unsigned __int64 v3; // rbx
  char v4; // si
  __int64 v5; // rdi
  _DWORD v7[4]; // [rsp+20h] [rbp-28h] BYREF

  v3 = (unsigned int)a3;
  v4 = (char)a1;
  v5 = a2;
  if ( !a3 )
  {
    return 1;
  }
  if ( a3 > 0 && a3 < a2 )
  {
    if ( (unsigned int)Feature_1875273019__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (unsigned int)v5 <= 0x14 || v3 > v5 - 20 )
      {
        return 0;
      }
      if ( (int)v3 < 12 )
      {
        v7[2] = 0;
        v7[0] = 63287164;
        v7[1] = 1;
        RtlLogUnexpectedCodepath((__int64)v7);
      }
    }
    else if ( (unsigned int)v5 <= 0x14 || v3 >= v5 - 20 )
    {
      return 0;
    }
    if ( ((v4 + (_BYTE)v3) & 3) == 0 )
    {
      return 1;
    }
  }
  return 0;
}
