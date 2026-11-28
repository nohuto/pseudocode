/*
 * XREFs of ?TaskCondEval_IsPenAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803E13F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

signed int __fastcall TaskCondEval_IsPenAvailable(struct INamedPropertyStore *a1, int *a2)
{
  UINT32 v2; // ebx
  signed int result; // eax
  POINTER_DEVICE_INFO *v5; // rax
  POINTER_DEVICE_INFO *v6; // rdi
  UINT32 deviceCount; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  *a2 = 0;
  deviceCount = 0;
  if ( GetPointerDevices(&deviceCount, 0LL) )
  {
    v5 = (POINTER_DEVICE_INFO *)operator new(saturated_mul(deviceCount, 0x438uLL));
    v6 = v5;
    if ( v5 )
    {
      if ( GetPointerDevices(&deviceCount, v5) )
      {
        while ( v2 < deviceCount )
        {
          if ( (unsigned int)(v6[v2].pointerDeviceType - 1) <= 1 )
          {
            *a2 = 1;
            break;
          }
          ++v2;
        }
      }
      CZeroInitNew::operator delete(v6);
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
