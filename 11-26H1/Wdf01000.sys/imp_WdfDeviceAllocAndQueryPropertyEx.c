/*
 * XREFs of imp_WdfDeviceAllocAndQueryPropertyEx
 * Callers:
 *     <none>
 * Callees:
 *     ?_AllocAndQueryPropertyEx@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE_INIT@@PEAV1@PEAXW4FxPropertyType@@W4_POOL_TYPE@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAUWDFMEMORY__@@PEAK@Z
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     WPP_IFR_SF_DDd
 */

__int64 __fastcall imp_WdfDeviceAllocAndQueryPropertyEx(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE__ *Device,
        _WDF_DEVICE_PROPERTY_DATA *DeviceProperty,
        _POOL_TYPE PoolType,
        _WDF_OBJECT_ATTRIBUTES *PropertyMemoryAttributes,
        WDFMEMORY__ **PropertyMemory,
        unsigned int *Type)
{
  unsigned __int8 v9; // dl
  __int64 result; // rax
  int v11; // eax
  _FX_DRIVER_GLOBALS *v12; // rcx
  unsigned int v13; // edi
  WDFMEMORY__ **v14; // rdi
  unsigned int *v15; // rsi
  _WDF_OBJECT_ATTRIBUTES *v16; // rbp
  _WDF_OBJECT_ATTRIBUTES *v17; // rdx
  unsigned int _a1; // [rsp+20h] [rbp-48h]
  ULONG_PTR retaddr; // [rsp+68h] [rbp+0h]
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+70h] [rbp+8h] BYREF
  FxDevice *pDevice; // [rsp+80h] [rbp+18h] BYREF

  pFxDriverGlobals = 0LL;
  pDevice = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)Device,
    0x1002u,
    (void **)&pDevice,
    &pFxDriverGlobals);
  if ( !DeviceProperty )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  if ( DeviceProperty->Size == 24 )
  {
    v11 = FxVerifierCheckIrqlLevel(pFxDriverGlobals, 1u);
    v12 = pFxDriverGlobals;
    v13 = v11;
    if ( v11 >= 0 )
    {
      v14 = PropertyMemory;
      if ( !PropertyMemory )
      {
        FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
      }
      v15 = Type;
      if ( !Type )
      {
        FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
      }
      v16 = PropertyMemoryAttributes;
      v17 = PropertyMemoryAttributes;
      *PropertyMemory = 0LL;
      result = FxValidateObjectAttributes(v12, v17, 0);
      if ( (int)result >= 0 )
      {
        return FxDevice::_AllocAndQueryPropertyEx(
                 pFxDriverGlobals,
                 0LL,
                 pDevice,
                 DeviceProperty,
                 _a1,
                 PoolType,
                 v16,
                 v14,
                 v15);
      }
    }
    else
    {
      FxVerifierDbgBreakPoint(pFxDriverGlobals);
      return v13;
    }
  }
  else
  {
    WPP_IFR_SF_DDd(
      pFxDriverGlobals,
      v9,
      0xCu,
      0x39u,
      WPP_FxDeviceApi_cpp_Traceguids,
      DeviceProperty->Size,
      0x18u,
      -1073741820);
    return 3221225476LL;
  }
  return result;
}
