/*
 * XREFs of imp_WdfUsbTargetDeviceSelectConfig
 * Callers:
 *     <none>
 * Callees:
 *     ?Deconfig@FxUsbDevice@@QEAAJXZ
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?SelectConfig@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_URB@@W4_FX_URB_TYPE@@PEAE@Z
 *     ?SelectConfigDescriptor@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_USB_DEVICE_SELECT_CONFIG_PARAMS@@@Z
 *     ?SelectConfigMulti@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_USB_DEVICE_SELECT_CONFIG_PARAMS@@@Z
 *     ?SelectConfigSingle@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_USB_DEVICE_SELECT_CONFIG_PARAMS@@@Z
 *     WPP_IFR_SF_dd
 *     WPP_IFR_SF_DDd
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qDd
 *     WPP_IFR_SF_qddd
 *     WPP_IFR_SF_qqddd
 *     WPP_IFR_SF_qqDLd
 *     WPP_IFR_SF_qqLd
 */

__int64 __fastcall imp_WdfUsbTargetDeviceSelectConfig(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFUSBDEVICE__ *UsbDevice,
        _WDF_OBJECT_ATTRIBUTES *PipesAttributes,
        _WDF_USB_DEVICE_SELECT_CONFIG_PARAMS *Params)
{
  _FX_DRIVER_GLOBALS *v8; // rsi
  __int64 result; // rax
  unsigned int _a2; // ecx
  unsigned int v11; // ebx
  unsigned __int16 v12; // r9
  unsigned int v13; // edi
  unsigned int m_NumInterfaces; // r8d
  _WdfUsbTargetDeviceSelectConfigType Type; // edx
  _FILE_OBJECT *_a3; // rax
  _USB_INTERFACE_DESCRIPTOR **InterfaceDescriptors; // rcx
  unsigned __int8 *p_NumberOfConfiguredInterfaces; // rax
  const void *v20; // r10
  int NumberConfiguredPipes; // ecx
  const void *v22; // r10
  unsigned int i; // edi
  _USB_INTERFACE_DESCRIPTOR **v24; // r12
  int v25; // edx
  int m_NumSettings; // ecx
  int v27; // ecx
  const void *v28; // rax
  _FX_DRIVER_GLOBALS **ObjectGlobals; // [rsp+20h] [rbp-30h]
  ULONG_PTR retaddr; // [rsp+88h] [rbp+38h]
  FxUsbDevice *pUsbDevice; // [rsp+90h] [rbp+40h] BYREF
  FxUsbInterface *pUsbInterface; // [rsp+A8h] [rbp+58h] BYREF

  pUsbInterface = 0LL;
  pUsbDevice = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)UsbDevice,
    0x1202u,
    (void **)&pUsbDevice,
    (_FX_DRIVER_GLOBALS **)&pUsbInterface);
  if ( !Params )
  {
    FxVerifierNullBugCheck((_FX_DRIVER_GLOBALS *)pUsbInterface, retaddr);
  }
  v8 = (_FX_DRIVER_GLOBALS *)pUsbInterface;
  result = FxVerifierCheckIrqlLevel((_FX_DRIVER_GLOBALS *)pUsbInterface, 0);
  if ( (int)result >= 0 )
  {
    _a2 = Params->Size;
    if ( Params->Size != 32 )
    {
      v11 = -1073741820;
      WPP_IFR_SF_DDd(
        v8,
        (unsigned __int8)WPP_FxUsbDeviceAPI_cpp_Traceguids,
        0xEu,
        0xFu,
        WPP_FxUsbDeviceAPI_cpp_Traceguids,
        _a2,
        0x20u,
        -1073741820);
      return v11;
    }
    if ( (unsigned int)(Params->Type - 1) > 5 )
    {
      v11 = -1073741811;
      WPP_IFR_SF_dd(v8, 2u, 0xEu, 0x10u, WPP_FxUsbDeviceAPI_cpp_Traceguids, 32, -1073741811);
      return v11;
    }
    result = FxValidateObjectAttributes(v8, PipesAttributes, 1);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( pUsbDevice->m_MismatchedInterfacesInConfigDescriptor )
    {
      v13 = -1073741808;
      WPP_IFR_SF_qDd(
        v8,
        (unsigned __int8)WPP_FxUsbDeviceAPI_cpp_Traceguids,
        0xEu,
        0x12u,
        WPP_FxUsbDeviceAPI_cpp_Traceguids,
        UsbDevice,
        Params->Type,
        0xC0000010);
      return v13;
    }
    m_NumInterfaces = pUsbDevice->m_NumInterfaces;
    if ( !(_BYTE)m_NumInterfaces )
    {
      WPP_IFR_SF_qDd(
        v8,
        (unsigned __int8)WPP_FxUsbDeviceAPI_cpp_Traceguids,
        0xEu,
        0x13u,
        WPP_FxUsbDeviceAPI_cpp_Traceguids,
        UsbDevice,
        Params->Type,
        0);
      return 0LL;
    }
    Type = Params->Type;
    if ( Type == WdfUsbTargetDeviceSelectConfigTypeDeconfig )
    {
      return (unsigned int)FxUsbDevice::Deconfig(pUsbDevice);
    }
    if ( Params->Type != WdfUsbTargetDeviceSelectConfigTypeSingleInterface )
    {
      if ( Params->Type != WdfUsbTargetDeviceSelectConfigTypeMultiInterface )
      {
        if ( Params->Type != WdfUsbTargetDeviceSelectConfigTypeInterfacesPairs )
        {
          if ( Params->Type == WdfUsbTargetDeviceSelectConfigTypeInterfacesDescriptor )
          {
            InterfaceDescriptors = Params->Types.Descriptor.InterfaceDescriptors;
            p_NumberOfConfiguredInterfaces = &Params->Types.MultiInterface.NumberOfConfiguredInterfaces;
            if ( !InterfaceDescriptors || !*(_DWORD *)p_NumberOfConfiguredInterfaces )
            {
              v13 = -1073741811;
              WPP_IFR_SF_qqDLd(
                v8,
                Type,
                m_NumInterfaces,
                v12,
                (const _GUID *)ObjectGlobals,
                UsbDevice,
                InterfaceDescriptors,
                *(_DWORD *)p_NumberOfConfiguredInterfaces,
                Params->Type);
              return v13;
            }
            return (unsigned int)FxUsbDevice::SelectConfigDescriptor(pUsbDevice, PipesAttributes, Params);
          }
          else
          {
            if ( Params->Type != WdfUsbTargetDeviceSelectConfigTypeUrb )
            {
              return (unsigned int)-1073741811;
            }
            _a3 = (_FILE_OBJECT *)Params->Types.Descriptor.ConfigurationDescriptor;
            if ( !_a3 || _a3->Size || _a3->Type < 0x40u )
            {
              v13 = -1073741811;
              WPP_IFR_SF_qqLd(
                v8,
                (unsigned __int8)WPP_FxUsbDeviceAPI_cpp_Traceguids,
                0xEu,
                0x15u,
                WPP_FxUsbDeviceAPI_cpp_Traceguids,
                UsbDevice,
                _a3,
                Type,
                -1073741811);
              return v13;
            }
            return (unsigned int)FxUsbDevice::SelectConfig(pUsbDevice, PipesAttributes, _a3, FxUrbTypeLegacy, 0LL);
          }
        }
        if ( !Params->Types.Descriptor.InterfaceDescriptors )
        {
          v13 = -1073741811;
          if ( pUsbDevice->m_ObjectSize )
          {
            v20 = (const void *)((unsigned __int64)pUsbDevice ^ 0xFFFFFFFFFFFFFFF8uLL);
          }
          else
          {
            v20 = 0LL;
          }
          WPP_IFR_SF_qd(v8, 2u, 0xEu, 0x16u, WPP_FxUsbDeviceAPI_cpp_Traceguids, v20, -1073741811);
          return v13;
        }
        NumberConfiguredPipes = Params->Types.SingleInterface.NumberConfiguredPipes;
        if ( (_BYTE)NumberConfiguredPipes != (_BYTE)m_NumInterfaces )
        {
          v13 = -1073741811;
          if ( pUsbDevice->m_ObjectSize )
          {
            v22 = (const void *)((unsigned __int64)pUsbDevice ^ 0xFFFFFFFFFFFFFFF8uLL);
          }
          else
          {
            v22 = 0LL;
          }
          WPP_IFR_SF_qddd(
            v8,
            (unsigned __int8)WPP_FxUsbDeviceAPI_cpp_Traceguids,
            0xEu,
            0x17u,
            WPP_FxUsbDeviceAPI_cpp_Traceguids,
            v22,
            NumberConfiguredPipes,
            m_NumInterfaces,
            -1073741811);
          return v13;
        }
      }
      for ( i = 0; ; ++i )
      {
        if ( i >= Params->Types.SingleInterface.NumberConfiguredPipes )
        {
          return (unsigned int)FxUsbDevice::SelectConfigMulti(pUsbDevice, PipesAttributes, Params);
        }
        pUsbInterface = 0LL;
        v24 = Params->Types.Descriptor.InterfaceDescriptors;
        FxObjectHandleGetPtr(
          (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
          (unsigned __int64)v24[2 * i],
          0x1204u,
          (void **)&pUsbInterface);
        v25 = LOBYTE(v24[2 * i + 1]);
        m_NumSettings = pUsbInterface->m_NumSettings;
        if ( (unsigned __int8)v25 >= (unsigned __int8)m_NumSettings )
        {
          break;
        }
      }
      v27 = m_NumSettings - 1;
      if ( pUsbDevice->m_ObjectSize )
      {
        v28 = (const void *)((unsigned __int64)pUsbDevice ^ 0xFFFFFFFFFFFFFFF8uLL);
      }
      else
      {
        v28 = 0LL;
      }
      v11 = -1073741811;
      WPP_IFR_SF_qqddd(
        v8,
        (unsigned __int8)WPP_FxUsbDeviceAPI_cpp_Traceguids,
        0xEu,
        0x18u,
        WPP_FxUsbDeviceAPI_cpp_Traceguids,
        v28,
        v24[2 * i],
        v25,
        v27,
        -1073741811);
      return v11;
    }
    return (unsigned int)FxUsbDevice::SelectConfigSingle(pUsbDevice, PipesAttributes, Params);
  }
  return result;
}
