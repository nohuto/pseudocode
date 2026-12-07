/*
 * XREFs of ?OnInputSuppressed@CBaseInput@@AEBAXXZ
 * Callers:
 *     ?OnReadNotification@CBaseInput@@AEAAJXZ
 * Callees:
 *     ?FindDeviceInfo@CBaseInput@@QEBAPEAUDEVICEINFO@@PEAXH@Z
 *     ?IsInjectionDeviceFromKernelHandle@CBaseInput@@IEBAHPEAX@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

void __fastcall CBaseInput::OnInputSuppressed(void **this)
{
  int IsInjectionDeviceFromKernelHandle; // eax
  struct DEVICEINFO *DeviceInfo; // rdi
  unsigned __int64 *v4; // rbx

  IsInjectionDeviceFromKernelHandle = CBaseInput::IsInjectionDeviceFromKernelHandle((CBaseInput *)this, this[6]);
  DeviceInfo = CBaseInput::FindDeviceInfo((CBaseInput *)this, (char *)this[6], IsInjectionDeviceFromKernelHandle != 0);
  if ( DeviceInfo )
  {
    v4 = (unsigned __int64 *)this[154];
    W32AcquirePushLockExclusiveEx(v4, 0);
    ++*((_DWORD *)DeviceInfo + 582);
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v4, 0);
  }
}
