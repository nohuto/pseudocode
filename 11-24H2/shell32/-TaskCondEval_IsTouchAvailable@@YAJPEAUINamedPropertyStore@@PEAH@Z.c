/*
 * XREFs of ?TaskCondEval_IsTouchAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803DFB00
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

signed int __fastcall TaskCondEval_IsTouchAvailable(struct INamedPropertyStore *a1, int *a2)
{
  signed int result; // eax
  POINTER_DEVICE_INFO *v4; // rax
  POINTER_DEVICE_INFO *v5; // rdi
  UINT32 i; // edx
  UINT32 deviceCount; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  deviceCount = 0;
  if ( GetPointerDevices(&deviceCount, 0LL) )
  {
    v4 = (POINTER_DEVICE_INFO *)operator new(saturated_mul(deviceCount, 0x438uLL));
    v5 = v4;
    if ( v4 )
    {
      if ( GetPointerDevices(&deviceCount, v4) )
      {
        for ( i = 0; i < deviceCount; ++i )
        {
          if ( v5[i].pointerDeviceType == POINTER_DEVICE_TYPE_TOUCH )
          {
            *a2 = 1;
            break;
          }
        }
      }
      CZeroInitNew::operator delete(v5);
      if ( (GetSystemMetrics(94) & 0x80u) == 0 )
        *a2 = 0;
      return 0;
    }
    else
    {
      return -2147024882;
    }
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
