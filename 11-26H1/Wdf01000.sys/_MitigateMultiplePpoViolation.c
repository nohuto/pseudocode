/*
 * XREFs of ?_MitigateMultiplePpoViolation@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE_INIT@@PEBG@Z
 * Callers:
 *     ?_Create@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAPEAUWDFDEVICE_INIT@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAV1@@Z
 * Callees:
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qDd
 *     WPP_IFR_SF_S
 */

void __fastcall _MitigateMultiplePpoViolation(
        _FX_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE_INIT *DeviceInit,
        const wchar_t *ServiceName)
{
  bool v3; // zf
  NTSTATUS DevicePropertyData; // eax
  PVOID Data; // rbp
  NTSTATUS v9; // eax
  unsigned __int8 v10; // dl
  unsigned __int8 v11; // dl
  unsigned int v12; // r8d
  unsigned __int16 v13; // r9
  const _GUID *Size; // [rsp+20h] [rbp-38h]
  unsigned int requiredSize; // [rsp+68h] [rbp+10h] BYREF
  unsigned int propType; // [rsp+78h] [rbp+20h] BYREF

  v3 = DeviceInit->InitType == FxDeviceInitTypeFdo;
  requiredSize = 0;
  propType = 0;
  if ( v3 && !DeviceInit->Fdo.Filter && ServiceName && !_wcsicmp(ServiceName, L"esif_lf") )
  {
    DevicePropertyData = IoGetDevicePropertyData(
                           DeviceInit->Fdo.PhysicalDevice,
                           &DEVPKEY_Device_Service,
                           0,
                           0,
                           0,
                           0LL,
                           &requiredSize,
                           &propType);
    if ( DevicePropertyData == STATUS_BUFFER_TOO_SMALL )
    {
      Data = ExAllocatePool2(0x40uLL, requiredSize, DriverGlobals->Tag);
      if ( Data )
      {
        v9 = IoGetDevicePropertyData(
               DeviceInit->Fdo.PhysicalDevice,
               &DEVPKEY_Device_Service,
               0,
               0,
               requiredSize,
               Data,
               &requiredSize,
               &propType);
        if ( v9 >= 0 && propType == 18 )
        {
          if ( _wcsicmp(ServiceName, (const wchar_t *)Data) )
          {
            WPP_IFR_SF_S(DriverGlobals, v11, v12, v13, Size, ServiceName);
            DeviceInit->PnpPower.PowerPolicyOwner = WdfFalse;
          }
        }
        else
        {
          WPP_IFR_SF_qDd(
            DriverGlobals,
            v10,
            0xCu,
            0xCu,
            WPP_FxDeviceKm_cpp_Traceguids,
            DeviceInit->Fdo.PhysicalDevice,
            propType,
            v9);
        }
        ExFreePoolWithTag(Data, 0);
      }
      else
      {
        WPP_IFR_SF_D(DriverGlobals, 2u, 0xCu, 0xBu, WPP_FxDeviceKm_cpp_Traceguids, requiredSize);
      }
    }
    else
    {
      WPP_IFR_SF_qd(
        DriverGlobals,
        2u,
        0xCu,
        0xAu,
        WPP_FxDeviceKm_cpp_Traceguids,
        DeviceInit->Fdo.PhysicalDevice,
        DevicePropertyData);
    }
  }
}
