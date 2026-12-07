/*
 * XREFs of ?SelectConfigMulti@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_USB_DEVICE_SELECT_CONFIG_PARAMS@@@Z
 * Callers:
 *     imp_WdfUsbTargetDeviceSelectConfig
 * Callees:
 *     ?CreateConfigRequest@FxUsbDevice@@IEAAPEAU_URB@@PEAU_USB_CONFIGURATION_DESCRIPTOR@@PEAU_USBD_INTERFACE_LIST_ENTRY@@@Z
 *     ?FxBitArraySet@@YAEPEAEE@Z
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?FxPoolFree@@YAXPEAX@Z
 *     ?FxUsbFindDescriptorType@@YAPEAU_USB_COMMON_DESCRIPTOR@@PEAX_K0J@Z
 *     ?GetSettingDescriptor@FxUsbInterface@@QEAAPEAU_USB_INTERFACE_DESCRIPTOR@@E@Z
 *     ?SelectConfig@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_URB@@W4_FX_URB_TYPE@@PEAE@Z
 *     __security_check_cookie
 *     memset
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qddd
 */

__int64 __fastcall FxUsbDevice::SelectConfigMulti(
        FxUsbDevice *this,
        _WDF_OBJECT_ATTRIBUTES *PipesAttributes,
        _WDF_USB_DEVICE_SELECT_CONFIG_PARAMS *Params)
{
  void *v3; // rax
  _FX_DRIVER_GLOBALS **p_m_Globals; // r12
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  _WDF_OBJECT_ATTRIBUTES *v8; // rbp
  __int64 m_NumInterfaces; // rdx
  ULONG Tag; // r8d
  _USBD_INTERFACE_LIST_ENTRY *v11; // r15
  unsigned __int8 i; // bl
  __int64 v14; // rdi
  _USB_INTERFACE_DESCRIPTOR *SettingDescriptor; // rax
  __int64 v16; // r11
  FxUsbInterface *v17; // rcx
  __int64 m_ObjectSize; // rax
  const void *_a1; // rsi
  unsigned int v20; // ebx
  unsigned __int8 v21; // bp
  unsigned __int8 j; // r14
  _USB_INTERFACE_DESCRIPTOR **InterfaceDescriptors; // rbx
  _FX_DRIVER_GLOBALS *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  int *v27; // r9
  _USB_CONFIGURATION_DESCRIPTOR *m_ConfigDescriptor; // rbx
  unsigned __int8 *p_bLength; // rcx
  unsigned __int64 wTotalLength; // rdx
  _USB_COMMON_DESCRIPTOR *DescriptorType; // rax
  _USB_COMMON_DESCRIPTOR *v32; // r11
  _USB_COMMON_DESCRIPTOR *v33; // rcx
  unsigned __int16 v34; // ax
  int v35; // edx
  const void *v36; // rsi
  unsigned __int16 v37; // r9
  int v38; // ecx
  unsigned __int16 v39; // ax
  FX_POOL **ConfigRequest; // rdi
  int _a4; // [rsp+38h] [rbp-1A0h]
  unsigned __int8 v42; // [rsp+50h] [rbp-188h]
  unsigned __int8 v43; // [rsp+51h] [rbp-187h]
  void *PPObject; // [rsp+58h] [rbp-180h] BYREF
  __m128i v45; // [rsp+60h] [rbp-178h] BYREF
  _FX_DRIVER_GLOBALS **v46; // [rsp+70h] [rbp-168h]
  _WDF_OBJECT_ATTRIBUTES *v47; // [rsp+78h] [rbp-160h]
  unsigned __int8 *p_NumberOfConfiguredInterfaces; // [rsp+80h] [rbp-158h]
  unsigned __int8 bitArray[256]; // [rsp+90h] [rbp-148h] BYREF
  void *retaddr; // [rsp+1D8h] [rbp+0h]

  v3 = retaddr;
  p_m_Globals = &this->m_Globals;
  v47 = PipesAttributes;
  v46 = &this->m_Globals;
  m_Globals = this->m_Globals;
  Params->Types.MultiInterface.NumberOfConfiguredInterfaces = 0;
  p_NumberOfConfiguredInterfaces = &Params->Types.MultiInterface.NumberOfConfiguredInterfaces;
  v8 = PipesAttributes;
  m_NumInterfaces = this->m_NumInterfaces;
  Tag = m_Globals->Tag;
  v45.m128i_i64[0] = 0LL;
  v45.m128i_i64[1] = 64LL;
  if ( !m_Globals->FxPoolTrackingOn )
  {
    v3 = 0LL;
  }
  v45.m128i_i64[0] = (__int64)FxPoolAllocator(
                                m_Globals,
                                &m_Globals->FxPoolFrameworks,
                                &v45,
                                16 * (m_NumInterfaces + 1),
                                Tag,
                                v3);
  v11 = (_USBD_INTERFACE_LIST_ENTRY *)v45.m128i_i64[0];
  if ( !v45.m128i_i64[0] )
  {
    return 3221225626LL;
  }
  if ( Params->Type == WdfUsbTargetDeviceSelectConfigTypeMultiInterface )
  {
    for ( i = 0; i < this->m_NumInterfaces; ++i )
    {
      v14 = i;
      SettingDescriptor = FxUsbInterface::GetSettingDescriptor(this->m_Interfaces[v14], 0);
      v11[v16].InterfaceDescriptor = SettingDescriptor;
      if ( !SettingDescriptor )
      {
        _mm_lfence();
        v17 = this->m_Interfaces[v14];
        m_ObjectSize = this->m_ObjectSize;
        _a1 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
        if ( !(_WORD)m_ObjectSize )
        {
          _a1 = 0LL;
        }
        WPP_IFR_SF_qd(*p_m_Globals, 2u, 0xEu, 0x1Du, WPP_FxusbDeviceKm_cpp_Traceguids, _a1, v17->m_InterfaceNumber);
        v20 = -1073741811;
        goto $Done_63;
      }
    }
  }
  else
  {
    v21 = 0;
    memset(bitArray, 0, sizeof(bitArray));
    for ( j = 0; j < Params->Types.SingleInterface.NumberConfiguredPipes; ++j )
    {
      InterfaceDescriptors = Params->Types.Descriptor.InterfaceDescriptors;
      v24 = *p_m_Globals;
      PPObject = 0LL;
      FxObjectHandleGetPtr(v24, (unsigned __int64)InterfaceDescriptors[2 * j], 0x1204u, &PPObject);
      v42 = (unsigned __int8)InterfaceDescriptors[2 * j + 1];
      LOBYTE(v25) = *((_BYTE *)PPObject + 146);
      v43 = v25;
      if ( !FxBitArraySet(bitArray, v25, v26, v27) )
      {
        m_ConfigDescriptor = this->m_ConfigDescriptor;
        p_bLength = &m_ConfigDescriptor->bLength;
        wTotalLength = m_ConfigDescriptor->wTotalLength;
        do
        {
          DescriptorType = FxUsbFindDescriptorType((char *)m_ConfigDescriptor, wTotalLength, p_bLength, 4);
          if ( !DescriptorType )
          {
            break;
          }
          v33 = DescriptorType;
          v32 = 0LL;
          if ( DescriptorType[1].bLength != v43 )
          {
            v33 = 0LL;
          }
          if ( DescriptorType[1].bDescriptorType == v42 )
          {
            v32 = v33;
          }
          p_bLength = &DescriptorType->bLength + DescriptorType->bLength;
        }
        while ( !v32 );
        v11 = (_USBD_INTERFACE_LIST_ENTRY *)v45.m128i_i64[0];
        p_m_Globals = v46;
        *(_QWORD *)(v45.m128i_i64[0] + 16LL * v21) = v32;
        if ( !v32 )
        {
          v20 = -1073741811;
          v34 = this->m_ObjectSize;
          v35 = v42;
          v36 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
          _a4 = v43;
          if ( !v34 )
          {
            v36 = 0LL;
          }
          v37 = 30;
LABEL_29:
          WPP_IFR_SF_qddd(*p_m_Globals, v35, 0xEu, v37, WPP_FxusbDeviceKm_cpp_Traceguids, v36, v35, _a4, -1073741811);
          goto $Done_63;
        }
        ++v21;
      }
    }
    if ( this->m_NumInterfaces > v21 )
    {
      v20 = -1073741811;
      v38 = this->m_NumInterfaces;
      v39 = this->m_ObjectSize;
      v37 = 31;
      v36 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      v35 = v21;
      _a4 = v38;
      if ( !v39 )
      {
        v36 = 0LL;
      }
      goto LABEL_29;
    }
    v8 = v47;
  }
  ConfigRequest = FxUsbDevice::CreateConfigRequest(this, (FX_POOL *)this->m_ConfigDescriptor, v11);
  if ( ConfigRequest )
  {
    v20 = FxUsbDevice::SelectConfig(
            this,
            v8,
            (_FILE_OBJECT *)ConfigRequest,
            FxUrbTypeLegacy,
            p_NumberOfConfiguredInterfaces);
    FxPoolFree(ConfigRequest);
  }
  else
  {
    v20 = -1073741670;
  }
$Done_63:
  FxPoolFree(v11);
  return v20;
}
