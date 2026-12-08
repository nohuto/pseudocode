/*
 * XREFs of PnpCallAddDevice
 * Callers:
 *     PipCallDriverAddDevice
 * Callees:
 *     __security_check_cookie
 *     KeRevertToUserGroupAffinityThread
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qhzr1z_EtwWriteTransfer
 *     PnpDisableWatchdog
 *     PnpEnableWatchdog
 *     PnpSetDeviceAffinityThread
 *     PpvUtilCallAddDevice
 */

__int64 __fastcall PnpCallAddDevice(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v8; // eax
  int v9; // r14d
  __int64 v10; // r8
  char *v11; // rbp
  unsigned int v12; // ebx
  __int64 v13; // r8
  _QWORD v15[4]; // [rsp+40h] [rbp-78h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+60h] [rbp-58h] BYREF

  v15[0] = 0LL;
  PreviousAffinity = 0LL;
  if ( (byte_140EF02C3 & 0x10) != 0 )
  {
    McTemplateK0qhzr1z_EtwWriteTransfer(
      *(_WORD *)(a2 + 56) >> 1,
      a2,
      a3,
      a4,
      *(_WORD *)(a2 + 56) >> 1,
      *(_QWORD *)(a2 + 64),
      *(const wchar_t **)(a1 + 48));
  }
  v8 = PnpSetDeviceAffinityThread(*(PDEVICE_OBJECT *)(a1 + 32), &PreviousAffinity);
  v15[1] = a1;
  v15[2] = a2;
  v9 = v8;
  v10 = *(_QWORD *)(a2 + 48);
  v15[3] = KeGetCurrentThread();
  v11 = PnpEnableWatchdog(4, (__int64)v15, (const UNICODE_STRING *)(v10 + 24));
  v12 = PpvUtilCallAddDevice(*(PDEVICE_OBJECT *)(a1 + 32), (struct _DRIVER_OBJECT *)a2, a3, a4 + 1);
  if ( v11 )
  {
    PnpDisableWatchdog((__int64)v11);
  }
  if ( v9 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  if ( (byte_140EF02C3 & 0x10) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(
      MS_KernelPnP_Provider_Context,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceAdd_Stop,
      v13,
      v12);
  }
  return v12;
}
