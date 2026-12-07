/*
 * XREFs of FxUsbTargetDeviceCreate
 * Callers:
 *     imp_WdfUsbTargetDeviceCreate
 *     imp_WdfUsbTargetDeviceCreateWithParameters
 * Callees:
 *     ??0FxUsbDevice@@QEAA@PEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?CreateInterfaces@FxUsbDevice@@QEAAJXZ
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?FxObjectHandleAlloc2@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@_K1KPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?Init@FxIoTarget@@QEAAJPEAVFxDeviceBase@@@Z
 *     ?InitDevice@FxUsbDevice@@QEAAJK@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall FxUsbTargetDeviceCreate(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        FxDeviceBase *Device,
        unsigned int USBDClientContractVersion,
        _WDF_OBJECT_ATTRIBUTES *Attributes,
        WDFUSBDEVICE__ **UsbDevice)
{
  WDFUSBDEVICE__ **v5; // rsi
  __int64 result; // rax
  unsigned __int64 v11; // rdx
  unsigned int v12; // r9d
  FX_POOL **v13; // rax
  FxIoTarget *v14; // rax
  FxUsbDevice *v15; // rdi
  int inited; // ebx
  ULONG_PTR retaddr; // [rsp+58h] [rbp+0h]

  v5 = UsbDevice;
  if ( !UsbDevice )
  {
    FxVerifierNullBugCheck(FxDriverGlobals, retaddr);
  }
  *UsbDevice = 0LL;
  result = FxVerifierCheckIrqlLevel(FxDriverGlobals, 0);
  if ( (int)result >= 0 )
  {
    result = FxValidateObjectAttributes(FxDriverGlobals, Attributes, 1);
    if ( (int)result >= 0 )
    {
      v13 = FxObjectHandleAlloc2(FxDriverGlobals, v11, 0x1F0uLL, v12, Attributes, 0, FxObjectTypeExternal);
      if ( v13 && (FxUsbDevice::FxUsbDevice((FxUsbDevice *)v13, FxDriverGlobals), (v15 = (FxUsbDevice *)v14) != 0LL) )
      {
        inited = FxIoTarget::Init(v14, Device);
        if ( inited < 0
          || (UsbDevice = 0LL, inited = FxUsbDevice::InitDevice(v15, USBDClientContractVersion), inited < 0)
          || (inited = FxUsbDevice::CreateInterfaces(v15), inited < 0)
          || (inited = Device->AddIoTarget(Device, v15), inited < 0)
          || (inited = FxObject::Commit(v15, Attributes, (void **)&UsbDevice, Device, 1u), inited < 0) )
        {
          FxObject::DeleteFromFailedCreate(v15);
        }
        else
        {
          *v5 = (WDFUSBDEVICE__ *)UsbDevice;
        }
        return (unsigned int)inited;
      }
      else
      {
        return 3221225626LL;
      }
    }
  }
  return result;
}
