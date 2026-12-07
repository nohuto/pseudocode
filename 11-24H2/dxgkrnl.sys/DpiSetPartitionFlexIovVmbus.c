/*
 * XREFs of ?DpiSetPartitionFlexIovVmbus@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAXK@Z
 * Callers:
 *     DpiFdoDispatchIoctl
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EEE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     DpiFdoGetVirtualGpuType
 *     DxgkDdiSetVirtualGpuVmBus
 */

__int64 __fastcall DpiSetPartitionFlexIovVmbus(
        struct _DEVICE_OBJECT *a1,
        struct _IRP *a2,
        struct _LUID *a3,
        unsigned int a4)
{
  __int64 result; // rax
  _QWORD *DeviceExtension; // rdi
  unsigned int v8; // ebx
  int VirtualGpuType; // eax
  struct _LUID v10; // rdx
  _QWORD *v11; // rcx
  _QWORD v12[2]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-38h] BYREF
  int v14; // [rsp+60h] [rbp-18h]

  if ( a2->RequestorMode )
  {
    WdLogSingleEntry1(2LL, -1073741637LL);
    result = 3221225506LL;
    WdLogGlobalForLineNumber = 3404;
  }
  else
  {
    DeviceExtension = a1->DeviceExtension;
    if ( a4 >= 0x10 && a3 )
    {
      CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v13, (__int64)a1, a2, 0, 0, 0);
      v8 = v14;
      if ( v14 >= 0 )
      {
        if ( *((_DWORD *)DeviceExtension + 1030) == 1 || *((_DWORD *)DeviceExtension + 71) != 1 )
        {
          v8 = -1073741661;
        }
        else
        {
          VirtualGpuType = DpiFdoGetVirtualGpuType((__int64)a2);
          v10 = a3[1];
          v12[0] = 0LL;
          v11 = (_QWORD *)DeviceExtension[504];
          v12[1] = v10;
          v8 = DxgkDdiSetVirtualGpuVmBus(v11, VirtualGpuType, a3, v12);
        }
      }
      CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v13);
    }
    else
    {
      v8 = -1073741789;
      WdLogSingleEntry1(2LL, -1073741789LL);
      WdLogGlobalForLineNumber = 3416;
    }
    return v8;
  }
  return result;
}
