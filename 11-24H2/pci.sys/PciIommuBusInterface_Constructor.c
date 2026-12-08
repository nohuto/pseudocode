/*
 * XREFs of PciIommuBusInterface_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     PciGetDriverProxyEndpoint
 *     PciGetRoutingInfo
 */

__int64 __fastcall PciIommuBusInterface_Constructor(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        char *a5)
{
  unsigned int v5; // r15d
  size_t v6; // r12
  unsigned int v9; // ebx
  unsigned __int16 v10; // bp
  _DEVICE_OBJECT *DeviceAttachmentBaseRef; // rax
  _DEVICE_OBJECT *v12; // rsi
  _DWORD *Pool2; // rax
  _DWORD *v14; // r14
  _DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-28h] BYREF
  int v18; // [rsp+28h] [rbp-20h]

  v5 = a3;
  v17 = 0LL;
  v6 = a4;
  v18 = 0;
  if ( a3 == 1 )
  {
    v10 = 72;
  }
  else
  {
    if ( a3 != 2 )
    {
      return (unsigned int)-1073741583;
    }
    v10 = 80;
  }
  if ( a4 >= v10 && a1 && *(_DWORD *)a1 == 1147757392 )
  {
    DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(*(PDEVICE_OBJECT *)(a1 + 128));
    v12 = DeviceAttachmentBaseRef;
    if ( a2 && a2 == DeviceAttachmentBaseRef )
    {
      PciGetRoutingInfo(a1, 0LL, (__int64)&v17);
      if ( (_DWORD)v17 == 3 )
      {
        v9 = -1073741637;
      }
      else
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'BicP');
        v14 = Pool2;
        if ( Pool2 )
        {
          Pool2[4] = 0;
          *((_BYTE *)Pool2 + 8) = 0;
          *(_QWORD *)Pool2 = a1;
          memset(a5, 0, v6);
          *(_WORD *)a5 = v10;
          *((_WORD *)a5 + 1) = v5;
          *((_QWORD *)a5 + 1) = v14;
          PciGetDriverProxyEndpoint(
            (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 16),
            (__int64)PciIommuBusInterface_Reference);
          PciGetDriverProxyEndpoint(
            (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 24),
            (__int64)PciIommuBusInterface_Dereference);
          v15 = (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 32);
          if ( *(_QWORD *)(a1 + 216) )
          {
            PciGetDriverProxyEndpoint(v15, (__int64)PciIommuBusInterface_GetSvmCapabilities);
            PciGetDriverProxyEndpoint(
              (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 40),
              (__int64)PciIommuBusInterface_EnableSvmCapabilities);
            PciGetDriverProxyEndpoint(
              (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 48),
              (__int64)PciIommuBusInterface_DisableSvmCapabilities);
          }
          else
          {
            v15->WorkerRoutine = 0LL;
            *((_QWORD *)a5 + 5) = 0LL;
            *((_QWORD *)a5 + 6) = 0LL;
          }
          PciGetDriverProxyEndpoint(
            (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)a5 + 1,
            (__int64)PciIommuBusInterface_GetDeviceProperties);
          PciGetDriverProxyEndpoint(
            (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 64),
            (__int64)PciIommuBusInterface_GetDeviceId);
          if ( v5 >= 2 )
          {
            PciGetDriverProxyEndpoint(
              (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 72),
              (__int64)PciIommuBusInterface_GetRootDevice);
          }
          v9 = 0;
        }
        else
        {
          v9 = -1073741670;
        }
      }
    }
    else
    {
      v9 = -1073741811;
    }
    if ( v12 )
    {
      ObfDereferenceObject(v12);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v9;
}
