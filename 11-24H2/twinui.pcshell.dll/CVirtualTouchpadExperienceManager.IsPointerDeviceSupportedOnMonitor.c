/*
 * XREFs of ?IsPointerDeviceSupportedOnMonitor@CVirtualTouchpadExperienceManager@@CA_NPEAUHMONITOR__@@W4tagPOINTER_DEVICE_TYPE@@@Z
 * Callers:
 *     ?ComputeConstraints@CVirtualTouchpadExperienceManager@@AEAAJAEBUTouchpadPositionAnchorInternal@@_N@Z
 *     std::_Func_impl_no_alloc__lambda_6e1b05e5ec2a7c8ac356138a45d8d798__bool_HMONITOR_____::_Do_call
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_K@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 */

char __fastcall CVirtualTouchpadExperienceManager::IsPointerDeviceSupportedOnMonitor(
        HMONITOR a1,
        enum tagPOINTER_DEVICE_TYPE a2)
{
  char v3; // bl
  signed int Error; // eax
  POINTER_DEVICE_INFO *v5; // rdi
  const struct std::nothrow_t *v6; // rdx
  UINT32 i; // ecx
  UINT32 deviceCount; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  deviceCount = 0;
  if ( GetPointerDevices(&deviceCount, 0LL)
    || (Error = ResultFromKnownLastError(), (int)(Error + 0x80000000) < 0)
    || Error == -2147024774 )
  {
    if ( deviceCount )
    {
      v5 = (POINTER_DEVICE_INFO *)operator new[](saturated_mul(deviceCount, 0x438uLL));
      if ( GetPointerDevices(&deviceCount, v5) || ResultFromKnownLastError() >= 0 )
      {
        for ( i = 0; i < deviceCount; ++i )
        {
          v6 = (const struct std::nothrow_t *)(1080LL * i);
          if ( *(HMONITOR *)((char *)&v5->monitor + (_QWORD)v6) == a1
            && *(POINTER_DEVICE_TYPE *)((char *)&v5->pointerDeviceType + (_QWORD)v6) == POINTER_DEVICE_TYPE_TOUCH )
          {
            v3 = 1;
            break;
          }
        }
      }
      operator delete(v5, v6);
    }
  }
  return v3;
}
