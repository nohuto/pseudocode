/*
 * XREFs of _CmGetParentDeviceContainerId
 * Callers:
 *     _CmUpdateDevicePanel
 *     _CmUpdateDevicePanelInterface
 * Callees:
 *     _CmGetDeviceParent
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmGetParentDeviceContainerId(_QWORD *a1, const WCHAR *a2, void *a3)
{
  wchar_t *Pool2; // rax
  unsigned __int16 *v7; // rdi
  int DeviceParent; // ebx
  int v10; // [rsp+60h] [rbp-18h] BYREF
  unsigned int v11[3]; // [rsp+64h] [rbp-14h] BYREF
  int v12; // [rsp+98h] [rbp+20h] BYREF

  v12 = 0;
  v10 = 0;
  v11[0] = 200;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, 'RPNP');
  v7 = Pool2;
  if ( Pool2 )
  {
    DeviceParent = CmGetDeviceParent((__int64)a1, a2, Pool2, v11);
    if ( DeviceParent >= 0 )
    {
      DeviceParent = PnpGetObjectProperty(
                       a1,
                       v7,
                       1u,
                       0LL,
                       0LL,
                       (__int64)&DEVPKEY_Device_ContainerId,
                       &v12,
                       a3,
                       0x10u,
                       (__int64)&v10,
                       0);
      if ( DeviceParent >= 0 && (v12 != 13 || v10 != 16) )
      {
        DeviceParent = -1073741823;
      }
    }
    ExFreePoolWithTag(v7, 0);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)DeviceParent;
}
