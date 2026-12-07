/*
 * XREFs of ?Initialize@FxDmaEnabler@@QEAAJPEAU_WDF_DMA_ENABLER_CONFIG@@PEAVFxDeviceBase@@@Z
 * Callers:
 *     imp_WdfDmaEnablerCreate
 * Callees:
 *     ?ConfigureBusMasterAdapters@FxDmaEnabler@@AEAAJPEAU_DEVICE_DESCRIPTION@@PEAU_WDF_DMA_ENABLER_CONFIG@@@Z
 *     ?FxQueryDmaFeatureSupport@@YAJW4_DMA_FEATURE_TYPE@UndockedKernel@@@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?IsVersionGreaterThanOrEqualTo@_FX_DRIVER_GLOBALS@@QEAAEKK@Z
 *     ?ReleaseResources@FxDmaEnabler@@AEAAXXZ
 *     _guard_dispatch_icall
 *     Feature_WdfUmdfDma__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     WPP_IFR_SF_
 *     WPP_IFR_SF_dd
 *     WPP_IFR_SF_DDd
 *     WPP_IFR_SF_dLd
 *     WPP_IFR_SF_qd
 */

__int64 __fastcall FxDmaEnabler::Initialize(FxDmaEnabler *this, _WDF_DMA_ENABLER_CONFIG *Config, FxDeviceBase *Device)
{
  _FX_DRIVER_GLOBALS **p_m_Globals; // rsi
  FxDeviceBase_vtbl *v7; // rax
  unsigned int v8; // r13d
  int _a2; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  int *v12; // r9
  int v13; // edi
  unsigned __int16 v14; // r8
  const void *_a1; // r14
  _WDF_DMA_PROFILE Profile; // ecx
  __int32 v17; // ecx
  __int32 v18; // ecx
  __int32 v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  __int64 v25; // rdx
  FxDeviceBase_vtbl *v26; // rax
  unsigned __int8 v27; // di
  __int64 AddressWidthOverride; // rcx
  unsigned __int16 v29; // r9
  unsigned int WdmDmaVersionOverride; // eax
  unsigned __int16 v31; // ax
  const void *v32; // rbx
  unsigned __int16 v33; // r9
  _WDF_BIND_INFO *WdfBindInfo; // rcx
  unsigned __int16 m_ObjectSize; // ax
  bool v36; // zf
  FxDeviceBase *m_DeviceBase; // rcx
  FxDeviceBase *v38; // rcx
  char v39; // al
  const _GUID *traceGuid; // [rsp+20h] [rbp-60h]
  _DEVICE_DESCRIPTION deviceDescription; // [rsp+40h] [rbp-40h] BYREF
  _FX_DRIVER_GLOBALS *globals; // [rsp+B0h] [rbp+30h]
  unsigned int globalsa; // [rsp+B0h] [rbp+30h]

  p_m_Globals = &this->m_Globals;
  globals = this->m_Globals;
  memset(&deviceDescription, 0, sizeof(deviceDescription));
  v7 = Device->FxNonPagedObject::FxObject::__vftable;
  v8 = 2;
  deviceDescription.Version = 2;
  _a2 = v7->AllocateDmaEnablerList(Device);
  v12 = 0LL;
  v13 = _a2;
  if ( _a2 >= 0 )
  {
    LOBYTE(v10) = *((_BYTE *)this + 380);
    LOBYTE(v11) = 1;
    this->m_DeviceBase = Device;
    Profile = Config->Profile;
    this->m_Profile = Profile;
    deviceDescription.Master = 1;
    LOBYTE(globalsa) = 1;
    deviceDescription.Dma32BitAddresses = 1;
    deviceDescription.InterfaceType = PCIBus;
    *((_BYTE *)this + 380) = v10 | 4;
    v17 = Profile - 1;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( !v19 )
        {
          v27 = 1;
          deviceDescription.ScatterGather = 0;
          deviceDescription.Dma64BitAddresses = 1;
          goto LABEL_26;
        }
        v20 = v19 - 1;
        if ( !v20 )
        {
          LOBYTE(v10) = v10 | 0xC;
          goto LABEL_21;
        }
        v21 = v20 - 1;
        if ( v21 )
        {
          v22 = v21 - 1;
          if ( v22 )
          {
            v23 = v22 - 1;
            if ( v23 )
            {
              if ( v23 != 1 )
              {
                return 3221225485LL;
              }
              *((_BYTE *)this + 380) = v10 & 0xEB | 0x10;
              v25 = 128LL;
            }
            else
            {
              *((_BYTE *)this + 380) = v10 & 0xFB;
              v25 = 64LL;
            }
            LOBYTE(_a2) = 0;
            deviceDescription.Dma64BitAddresses = 0;
            deviceDescription.Dma32BitAddresses = 0;
            v8 = 3;
            globalsa = _a2;
            v26 = Device->FxNonPagedObject::FxObject::__vftable;
            v27 = 0;
            deviceDescription.Version = 3;
            *(_WORD *)&deviceDescription.Master = 0;
            v26->SetDeviceTelemetryInfoFlags(Device, (FxDeviceInfoFlags)v25);
            v11 = globalsa;
            v12 = 0LL;
LABEL_26:
            this->m_MaximumLength = Config->MaximumLength;
            AddressWidthOverride = Config->AddressWidthOverride;
            if ( (_DWORD)AddressWidthOverride )
            {
              if ( (*((_BYTE *)this + 380) & 4) == 0 )
              {
                v29 = 11;
LABEL_29:
                WPP_IFR_SF_dLd(*p_m_Globals, v10, v11, v29, traceGuid, AddressWidthOverride, Config->Profile);
LABEL_30:
                FxVerifierDbgBreakPoint(*p_m_Globals);
                return 3221225485LL;
              }
              if ( !v27 && (unsigned int)AddressWidthOverride > 0x20 )
              {
                v29 = 12;
                goto LABEL_29;
              }
              if ( FxLibraryGlobals.OsVersionInfo.dwMajorVersion > 6
                || FxLibraryGlobals.OsVersionInfo.dwMajorVersion == 6
                && FxLibraryGlobals.OsVersionInfo.dwMinorVersion >= 2 )
              {
                v8 = 3;
                deviceDescription.DmaAddressWidth = Config->AddressWidthOverride;
                deviceDescription.Version = 3;
              }
              else
              {
                v11 = (unsigned __int8)v11;
                if ( (unsigned int)AddressWidthOverride < 0x40 )
                {
                  v27 = 0;
                }
                deviceDescription.Dma64BitAddresses = v27;
                if ( (unsigned int)AddressWidthOverride < 0x20 )
                {
                  v11 = 0LL;
                }
                LOBYTE(globalsa) = v11;
                deviceDescription.Dma32BitAddresses = v11;
                if ( (unsigned int)AddressWidthOverride < 0x18 )
                {
                  WPP_IFR_SF_(*p_m_Globals, 2u, 0xFu, 0xDu, WPP_FxDmaEnabler_cpp_Traceguids);
                  return 3221225473LL;
                }
                if ( (((_DWORD)AddressWidthOverride - 32) & 0xFFFFFFDF) != 0 )
                {
                  WPP_IFR_SF_dd(
                    *p_m_Globals,
                    3u,
                    0xFu,
                    0xEu,
                    WPP_FxDmaEnabler_cpp_Traceguids,
                    AddressWidthOverride,
                    8 * (unsigned __int8)v11 + 24);
                  v12 = 0LL;
                }
              }
            }
            WdmDmaVersionOverride = Config->WdmDmaVersionOverride;
            if ( WdmDmaVersionOverride )
            {
              if ( WdmDmaVersionOverride < v8 )
              {
                WPP_IFR_SF_DDd(
                  *p_m_Globals,
                  v10,
                  0xFu,
                  0xFu,
                  WPP_FxDmaEnabler_cpp_Traceguids,
                  WdmDmaVersionOverride,
                  v8,
                  -1073741811);
                goto LABEL_30;
              }
              v8 = Config->WdmDmaVersionOverride;
              deviceDescription.Version = v8;
            }
            if ( v8 >= 3 && !deviceDescription.DmaAddressWidth )
            {
              if ( v27 )
              {
                deviceDescription.DmaAddressWidth = 64;
              }
              else
              {
                deviceDescription.DmaAddressWidth = (_BYTE)globalsa != 0 ? 32 : 24;
              }
            }
            if ( (Config->Flags & 2) != 0 )
            {
              if ( !_FX_DRIVER_GLOBALS::IsVersionGreaterThanOrEqualTo(*p_m_Globals, v10, 0x13u) )
              {
                m_ObjectSize = this->m_ObjectSize;
                v32 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
                if ( !m_ObjectSize )
                {
                  v32 = v12;
                }
                v33 = 17;
                goto LABEL_61;
              }
              if ( v8 != 3 )
              {
                v31 = this->m_ObjectSize;
                v32 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
                if ( !v31 )
                {
                  v32 = v12;
                }
                v33 = v11 - 3;
LABEL_61:
                WPP_IFR_SF_qd(
                  (_FX_DRIVER_GLOBALS *)AddressWidthOverride,
                  2u,
                  0xFu,
                  v33,
                  WPP_FxDmaEnabler_cpp_Traceguids,
                  v32,
                  -1073741811);
                goto LABEL_30;
              }
              *((_BYTE *)this + 380) |= 0x40u;
            }
            if ( (unsigned int)Feature_WdfUmdfDma__private_IsEnabledDeviceUsageNoInline(
                                 AddressWidthOverride,
                                 v10,
                                 v11,
                                 v12) )
            {
              if ( (Config->Flags & 4) != 0 )
              {
                WdfBindInfo = (*p_m_Globals)->WdfBindInfo;
                if ( WdfBindInfo->Version.Minor >= 0x23 )
                {
                  this->m_RunningUserModeDriver = 1;
                  if ( FxQueryDmaFeatureSupport((UndockedKernel::_DMA_FEATURE_TYPE)WdfBindInfo) < 0 )
                  {
                    WPP_IFR_SF_(this->m_Globals, 2u, 0xFu, 0x12u, WPP_FxDmaEnabler_cpp_Traceguids);
                  }
                  else
                  {
                    deviceDescription.Reserved1 |= 4u;
                  }
                }
              }
            }
            v36 = (*((_BYTE *)this + 380) & 4) == 0;
            m_DeviceBase = this->m_DeviceBase;
            this->m_FDO = m_DeviceBase->m_DeviceObject.m_DeviceObject;
            this->m_PDO = m_DeviceBase->m_PhysicalDevice.m_DeviceObject;
            if ( v36 || (v13 = FxDmaEnabler::ConfigureBusMasterAdapters(this, &deviceDescription, Config), v13 >= 0) )
            {
              v38 = this->m_DeviceBase;
              this->m_EvtDmaEnablerFill.m_Method = Config->EvtDmaEnablerFill;
              this->m_EvtDmaEnablerFlush.m_Method = Config->EvtDmaEnablerFlush;
              this->m_EvtDmaEnablerEnable.m_Method = Config->EvtDmaEnablerEnable;
              this->m_EvtDmaEnablerDisable.m_Method = Config->EvtDmaEnablerDisable;
              this->m_EvtDmaEnablerSelfManagedIoStart.m_Method = Config->EvtDmaEnablerSelfManagedIoStart;
              this->m_EvtDmaEnablerSelfManagedIoStop.m_Method = Config->EvtDmaEnablerSelfManagedIoStop;
              v38->AddDmaEnabler(v38, this);
              v39 = *((_BYTE *)this + 380) | 1;
              *((_BYTE *)this + 380) = v39;
              if ( (v39 & 4) != 0 )
              {
                this->m_DeviceBase->SetDeviceTelemetryInfoFlags(this->m_DeviceBase, DeviceInfoDmaBusMaster);
              }
              return 0;
            }
            else
            {
              FxDmaEnabler::ReleaseResources(this);
            }
            return (unsigned int)v13;
          }
          LOBYTE(v10) = v10 | 0x1C;
LABEL_21:
          v27 = 1;
          *((_BYTE *)this + 380) = v10;
          deviceDescription.Dma64BitAddresses = 1;
          deviceDescription.ScatterGather = 1;
          goto LABEL_26;
        }
        LOBYTE(v10) = v10 | 0x1C;
      }
      else
      {
        LOBYTE(v10) = v10 | 0xC;
      }
      deviceDescription.ScatterGather = 1;
      *((_BYTE *)this + 380) = v10;
    }
    else
    {
      deviceDescription.ScatterGather = 0;
    }
    v27 = 0;
    deviceDescription.Dma64BitAddresses = 0;
    goto LABEL_26;
  }
  v14 = Device->m_ObjectSize;
  _a1 = (const void *)((unsigned __int64)Device ^ 0xFFFFFFFFFFFFFFF8uLL);
  if ( !v14 )
  {
    _a1 = 0LL;
  }
  WPP_IFR_SF_qd(globals, 2u, 0xFu, 0xAu, WPP_FxDmaEnabler_cpp_Traceguids, _a1, _a2);
  return (unsigned int)v13;
}
