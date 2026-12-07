/*
 * XREFs of ?ndisInitializeConfiguration@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAX@Z
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?ndisQueryBusInterface@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadBindPaths@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_RTL_QUERY_REGISTRY_TABLE@@PEAX@Z
 *     ?ndisReadOffloadRegistry@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadPMRegistry@@YAXPEAU_NDIS_CONFIGURATION_HANDLE@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadSoftwareTimestampSettings@@YAXPEAU_NDIS_CONFIGURATION_HANDLE@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     __security_check_cookie
 *     memset
 *     NdisReadConfiguration
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisInitializeConfiguration(struct _NDIS_MINIPORT_BLOCK *a1, const WCHAR *a2)
{
  _INTERFACE_TYPE IntegerData; // edi
  unsigned int v3; // r15d
  unsigned __int16 Length; // r12
  _DWORD *Pool2; // rax
  _DWORD *v8; // r14
  unsigned int v9; // esi
  _DEVICE_OBJECT *PhysicalDeviceObject; // rcx
  NTSTATUS DeviceProperty; // r9d
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  NTSTATUS v20; // eax
  unsigned int v21; // ecx
  PNDIS_CONFIGURATION_PARAMETER v22; // rax
  PVOID v23; // rcx
  int Status; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+34h] [rbp-CCh] BYREF
  PNDIS_CONFIGURATION_PARAMETER ParameterValue; // [rsp+38h] [rbp-C8h] BYREF
  ULONG ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+44h] [rbp-BCh] BYREF
  __int128 ConfigurationHandle; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P[2]; // [rsp+58h] [rbp-A8h]
  const WCHAR *v32; // [rsp+68h] [rbp-98h]
  UNICODE_STRING Keyword; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING v34; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING v35; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING v36; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING v37; // [rsp+B0h] [rbp-50h] BYREF
  UNICODE_STRING v38; // [rsp+C0h] [rbp-40h] BYREF
  __int128 PropertyBuffer; // [rsp+D0h] [rbp-30h] BYREF
  struct _RTL_QUERY_REGISTRY_TABLE v40; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v41[112]; // [rsp+118h] [rbp+18h] BYREF

  v29 = -1;
  v32 = 0LL;
  Status = 0;
  ParameterValue = 0LL;
  IntegerData = MaximumInterfaceType;
  *(_QWORD *)&v35.Length = 1310738LL;
  *(_QWORD *)&Keyword.Length = 1048590LL;
  v35.Buffer = L"BusNumber";
  *(_QWORD *)&v34.Length = 2097182LL;
  Keyword.Buffer = (wchar_t *)L"BusType";
  LOWORD(v3) = 20;
  *(_QWORD *)&v36.Length = 1966108LL;
  v34.Buffer = L"PnPCapabilities";
  Length = 16;
  *(_QWORD *)&v38.Length = 2883626LL;
  v36.Buffer = L"RemoteBootCard";
  *(_QWORD *)&v37.Length = 2752552LL;
  v38.Buffer = L"NdisDriverVerifyFlags";
  v26 = 1;
  v37.Buffer = L"SGMapRegistersNeeded";
  ResultLength = 0;
  ConfigurationHandle = 0LL;
  *(_OWORD *)P = 0LL;
  PropertyBuffer = 0LL;
  memset(&v40, 0, sizeof(v40));
  memset(v41, 0, sizeof(v41));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0xAu,
      (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
      a1);
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x88uLL, 'hcDN');
  v8 = Pool2;
  if ( !Pool2 )
  {
    v9 = -1073741670;
    goto LABEL_83;
  }
  a1->ConfigurationHandle = Pool2;
  *Pool2 = 8913162;
  v32 = a2;
  *((_QWORD *)&ConfigurationHandle + 1) = a1;
  P[0] = Pool2;
  P[1] = 0LL;
  if ( !a1->OpenQueue )
  {
    Status = ndisReadBindPaths(a1, &v40, a2);
    v9 = Status;
    if ( Status )
    {
      goto LABEL_83;
    }
  }
  PhysicalDeviceObject = a1->PhysicalDeviceObject;
  *((_QWORD *)v8 + 3) = ndisSaveParameters;
  v8[8] = 20;
  v8[14] = 0;
  *((_QWORD *)v8 + 10) = 0LL;
  v8[22] = 0;
  *((_QWORD *)v8 + 12) = 0LL;
  *((_QWORD *)v8 + 1) = a1;
  DeviceProperty = IoGetDeviceProperty(
                     PhysicalDeviceObject,
                     DevicePropertyBusTypeGuid,
                     0x10u,
                     &PropertyBuffer,
                     &ResultLength);
  if ( DeviceProperty >= 0 )
  {
    v12 = PropertyBuffer - *(_QWORD *)&GUID_BUS_TYPE_INTERNAL.Data1;
    if ( (_QWORD)PropertyBuffer == *(_QWORD *)&GUID_BUS_TYPE_INTERNAL.Data1 )
    {
      v12 = *((_QWORD *)&PropertyBuffer + 1) - *(_QWORD *)GUID_BUS_TYPE_INTERNAL.Data4;
    }
    if ( !v12 )
    {
      IntegerData = Internal;
      v26 = 0;
      goto LABEL_43;
    }
    v13 = PropertyBuffer - *(_QWORD *)&GUID_BUS_TYPE_PCMCIA.Data1;
    if ( (_QWORD)PropertyBuffer == *(_QWORD *)&GUID_BUS_TYPE_PCMCIA.Data1 )
    {
      v13 = *((_QWORD *)&PropertyBuffer + 1) - *(_QWORD *)GUID_BUS_TYPE_PCMCIA.Data4;
    }
    if ( !v13 )
    {
      IntegerData = PCMCIABus;
LABEL_16:
      v26 = IntegerData;
      goto LABEL_43;
    }
    v14 = PropertyBuffer - *(_QWORD *)&GUID_BUS_TYPE_PCI.Data1;
    if ( (_QWORD)PropertyBuffer == *(_QWORD *)&GUID_BUS_TYPE_PCI.Data1 )
    {
      v14 = *((_QWORD *)&PropertyBuffer + 1) - *(_QWORD *)GUID_BUS_TYPE_PCI.Data4;
    }
    if ( !v14 )
    {
      IntegerData = PCIBus;
      goto LABEL_16;
    }
    v15 = PropertyBuffer - *(_QWORD *)&GUID_BUS_TYPE_USB.Data1;
    if ( (_QWORD)PropertyBuffer == *(_QWORD *)&GUID_BUS_TYPE_USB.Data1 )
    {
      v15 = *((_QWORD *)&PropertyBuffer + 1) - *(_QWORD *)GUID_BUS_TYPE_USB.Data4;
    }
    if ( !v15 )
    {
      IntegerData = Vmcs;
      v26 = 16;
      goto LABEL_43;
    }
    v16 = PropertyBuffer - *(_QWORD *)&GUID_BUS_TYPE_IRDA.Data1;
    if ( (_QWORD)PropertyBuffer == *(_QWORD *)&GUID_BUS_TYPE_IRDA.Data1 )
    {
      v16 = *((_QWORD *)&PropertyBuffer + 1) - *(_QWORD *)GUID_BUS_TYPE_IRDA.Data4;
    }
    if ( !v16 )
    {
      IntegerData = ACPIBus;
      goto LABEL_16;
    }
    v17 = PropertyBuffer - *(_QWORD *)&GUID_BUS_TYPE_ISAPNP.Data1;
    if ( (_QWORD)PropertyBuffer == *(_QWORD *)&GUID_BUS_TYPE_ISAPNP.Data1 )
    {
      v17 = *((_QWORD *)&PropertyBuffer + 1) - *(_QWORD *)GUID_BUS_TYPE_ISAPNP.Data4;
    }
    if ( !v17 )
    {
      IntegerData = PNPISABus;
      goto LABEL_16;
    }
    v18 = PropertyBuffer - *(_QWORD *)&GUID_BUS_TYPE_1394.Data1;
    if ( (_QWORD)PropertyBuffer == *(_QWORD *)&GUID_BUS_TYPE_1394.Data1 )
    {
      v18 = *((_QWORD *)&PropertyBuffer + 1) - *(_QWORD *)GUID_BUS_TYPE_1394.Data4;
    }
    if ( !v18 )
    {
      goto LABEL_16;
    }
    v19 = PropertyBuffer - *(_QWORD *)&GUID_BUS_TYPE_EISA.Data1;
    if ( (_QWORD)PropertyBuffer == *(_QWORD *)&GUID_BUS_TYPE_EISA.Data1 )
    {
      v19 = *((_QWORD *)&PropertyBuffer + 1) - *(_QWORD *)GUID_BUS_TYPE_EISA.Data4;
    }
    if ( !v19 )
    {
      IntegerData = Eisa;
      goto LABEL_16;
    }
  }
  IntegerData = v26;
  if ( v26 == 1 )
  {
    v20 = IoGetDeviceProperty(a1->PhysicalDeviceObject, DevicePropertyLegacyBusType, 4u, &v26, &ResultLength);
    IntegerData = v26;
    DeviceProperty = v20;
  }
  if ( DeviceProperty < 0 )
  {
    goto LABEL_45;
  }
LABEL_43:
  if ( IntegerData == Isa || IntegerData == PCMCIABus )
  {
LABEL_45:
    *((_DWORD *)P[0] + 4) |= 1u;
    NdisReadConfiguration(&Status, &ParameterValue, &ConfigurationHandle, &Keyword, NdisParameterInteger);
    *((_DWORD *)P[0] + 4) &= ~1u;
    if ( Status )
    {
      IntegerData = v26;
    }
    else
    {
      IntegerData = ParameterValue->ParameterData.IntegerData;
      v26 = IntegerData;
    }
  }
  if ( IntegerData == PCIBus || IntegerData == PCMCIABus )
  {
    Status = ndisQueryBusInterface(a1);
    v9 = Status;
    if ( Status )
    {
      goto LABEL_83;
    }
    IntegerData = v26;
  }
  if ( (unsigned int)(IntegerData - 2) <= 1 )
  {
    v9 = -1073741637;
  }
  else
  {
    a1->BusType = IntegerData;
    NdisReadConfiguration(&Status, &ParameterValue, &ConfigurationHandle, &v34, NdisParameterInteger);
    if ( Status )
    {
      if ( (a1->PnPFlags & 0x200000) != 0 )
      {
        a1->PnPCapabilities = ndisDefaultPnPCapabilities;
        a1->PnPCapabilities = ndisDefaultPnPCapabilities | 0x10000000;
      }
    }
    else
    {
      a1->PnPCapabilities = ParameterValue->ParameterData.IntegerData;
    }
    if ( (mem::ReadNoFence<unsigned long,void>(&a1->Flags) & 0x80u) != 0LL )
    {
      a1->PnPCapabilities &= 0x10000100u;
    }
    if ( IoGetDeviceProperty(a1->PhysicalDeviceObject, DevicePropertyBusNumber, 4u, &v29, &ResultLength) >= 0
      || (NdisReadConfiguration(&Status, &ParameterValue, &ConfigurationHandle, &v35, NdisParameterInteger), Status) )
    {
      v21 = v29;
    }
    else
    {
      v21 = ParameterValue->ParameterData.IntegerData;
      v29 = v21;
    }
    a1->BusNumber = v21;
    NdisReadConfiguration(&Status, &ParameterValue, &ConfigurationHandle, &v36, NdisParameterHexInteger);
    if ( !Status && ParameterValue->ParameterData.IntegerData )
    {
      _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x40000000u);
      a1->InfoFlags |= 0x4000u;
    }
    NdisReadConfiguration(
      &Status,
      &ParameterValue,
      &ConfigurationHandle,
      &MediaDisconnectTimeOutStr,
      NdisParameterHexInteger);
    if ( !Status )
    {
      v3 = ParameterValue->ParameterData.IntegerData;
      if ( v3 )
      {
        if ( v3 > 0xFFFF )
        {
          LOWORD(v3) = -1;
        }
      }
      else
      {
        LOWORD(v3) = 1;
      }
    }
    a1->MediaDisconnectTimeOut = v3;
    NdisReadConfiguration(&Status, &ParameterValue, &ConfigurationHandle, &AoAcTestStr, NdisParameterHexInteger);
    if ( !Status && ParameterValue->ParameterData.IntegerData )
    {
      a1->FilterPnPFlags |= 0x200u;
      ndisAoAcTest = 1;
    }
    ndisReadPMRegistry(&ConfigurationHandle, a1);
    NdisReadConfiguration(&Status, &ParameterValue, &ConfigurationHandle, &v37, NdisParameterInteger);
    if ( !Status )
    {
      v22 = ParameterValue;
      if ( ParameterValue->ParameterData.StringData.Length > 0x80u )
      {
        ParameterValue->ParameterData.IntegerData = 128;
        v22 = ParameterValue;
      }
      Length = v22->ParameterData.StringData.Length;
    }
    a1->SGMapRegistersNeeded = Length;
    NdisReadConfiguration(&Status, &ParameterValue, &ConfigurationHandle, &v38, NdisParameterHexInteger);
    if ( !Status )
    {
      a1->DriverVerifyFlags = ParameterValue->ParameterData.IntegerData;
    }
    v8[4] = 0;
    ndisReadOffloadRegistry(a1);
    ndisReadSoftwareTimestampSettings(&ConfigurationHandle, a1);
    v9 = 0;
  }
LABEL_83:
  while ( 1 )
  {
    v23 = P[1];
    if ( !P[1] )
    {
      break;
    }
    P[1] = *(PVOID *)P[1];
    ExFreePoolWithTag(v23, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0xBu,
      (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
      a1);
  }
  return v9;
}
