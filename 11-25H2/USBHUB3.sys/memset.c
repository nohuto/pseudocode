/*
 * XREFs of memset
 * Callers:
 *     CreateNewEventEntry
 *     CreateTlgAggregateSession
 *     DereferenceDeviceResetInterface
 *     DriverEntry
 *     FWUPDATE_CreateFirmwareUpdateDevice
 *     HSMMUX_InitializeHSMMuxContext
 *     HUBACPI_EvalAcpiMethodEx
 *     HUBACPI_EvaluateDsmMethod
 *     HUBDESC_ValidateBOSDescriptorSet
 *     HUBDESC_ValidateConfigurationDescriptorSet
 *     HUBDESC_ValidateMsOs20ConfigurationSubset
 *     HUBDESC_ValidateMsOs20FunctionSubset
 *     HUBDSM_CheckingIf20LPMShouldBeEnabled
 *     HUBDTX_LogAlternateMode
 *     HUBDTX_LogBillboardEvent
 *     HUBDTX_ValidateAndCacheBOSDescriptor
 *     HUBDTX_ValidateAndCacheBOSDescriptorHeader
 *     HUBDTX_ValidateAndCacheDeviceDescriptor
 *     HUBFDO_BuildUsb20HubDescriptor
 *     HUBFDO_CleanupDeviceInterfaceForBillboard
 *     HUBFDO_CreateDeviceInterfaceForBillboard
 *     HUBFDO_EvtDeviceAdd
 *     HUBFDO_GetDeviceCapabilities
 *     HUBFDO_IoctlGetDescriptorFromNodeConnection
 *     HUBFDO_IoctlGetHubCaps
 *     HUBFDO_IoctlGetHubCapsEx
 *     HUBFDO_IoctlGetHubInformationEx
 *     HUBFDO_IoctlGetNodeConnectionAttributes
 *     HUBFDO_IoctlGetNodeConnectionDriverKeyName
 *     HUBFDO_IoctlGetNodeConnectionInfo
 *     HUBFDO_IoctlGetNodeConnectionInformationExV2
 *     HUBFDO_IoctlGetNodeConnectionName
 *     HUBFDO_IoctlGetNodeConnectionSuperSpeedPlusInformation
 *     HUBFDO_IoctlGetNodeInformation
 *     HUBFDO_IoctlGetPortConnectorProperties
 *     HUBFDO_IoctlGetPortStatus
 *     HUBFDO_SetupHubPostErrataQuery
 *     HUBHTX_SendInterruptTransfer
 *     HUBMISC_ControlTransfer
 *     HUBMISC_CreateNewDSM
 *     HUBMISC_IncrementEnumRetryCountAndCheckIfReachedMax
 *     HUBMISC_ParseAndInstallMsOs20RegistryValueDescriptors
 *     HUBMISC_PrepareEndpointAndInterfaceListsForConfiguringDeviceOnSelectConfiguration
 *     HUBMISC_PrepareEndpointAndInterfaceListsForConfiguringDeviceOnSelectInterface
 *     HUBMUX_CreatePSM
 *     HUBPARENT_GetInfoFromParentUsingParentIoctl
 *     HUBPARENT_GetInfoFromParentUsingParentIoctlComplete
 *     HUBPARENT_ResetHub
 *     HUBPARENT_ResetInterruptPipe
 *     HUBPARENT_SetHubConfiguration
 *     HUBPDO_CreatePdoInternal
 *     HUBPDO_EvtDevicePrepareHardware
 *     HUBPDO_GetHubName
 *     HUBPDO_InvokePortPLDRRecovery
 *     HUBPDO_QueryForD3ColdSupportInAcpi
 *     HUBPDO_RegisterPortPLDRCapability
 *     HUBPDO_ReturnDeviceConfigInfo
 *     HUBPDO_SubmitDeviceWakeNotificationIoctl
 *     HUBREG_DeleteUxdSubKeys
 *     HUBREG_QueryUxdPortKey
 *     HUBREG_UpdateUxdSettings
 *     HUBSM_FindAndSetTargetState
 *     HUBUCX_EnableDisableEndpointsUsingUCXIoctl
 *     HUBUCX_GetRootHub20PortsInfoUsingUCXIoctl
 *     HUBUCX_GetRootHubInfoUsingUCXIoctl
 *     HUBUCX_UpdateDeviceExitLatencyUsingUCXIoctl
 *     HUBUCX_UpdateDeviceInfoUsingUCXIoctl
 *     McGenControlCallbackV2
 *     memcpy_s
 *     memset$thunk$772440563353939046
 *     QueryDeviceResetInterface
 *     RtlStringCbPrintfExW
 *     RtlStringCchPrintfExW
 *     SleepstudyHelperInitializeOnce
 *     TUNNEL_EvtWorkitemPnpInterfaceNotification
 *     USBD_CreateHandle
 *     USBDInternal_BuildServicePath
 *     USBDInternal_QueryUsbVerifierSettings
 *     WMI_AcquireHubName
 *     WMI_QueryInstanceDeviceNodeInfo
 *     WMI_QueryInstanceHubNodeInfo
 *     WMI_RegisterDevice
 *     WMI_RegisterHub
 *     WMI_RegisterSurpriseRemovalNotificationInstance
 *     WppTraceCallback
 * Callees:
 *     __memset_repmovs
 */

void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  __int64 v4; // rdx
  __m128 v5; // xmm0
  char *v6; // r8
  __m128 *v7; // rdx
  _OWORD *v8; // r9
  size_t v9; // r8
  __m128 *v10; // r9
  size_t v11; // r8
  _DWORD *v12; // r9
  size_t v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * (unsigned __int8)Val;
  v5 = _mm_movelh_ps((__m128)(unsigned __int64)v4, (__m128)(unsigned __int64)v4);
  if ( Size >= 0x40 )
  {
    if ( (_isa_info & 2) != 0 && Size >= 0x320 )
    {
      return (void *)_memset_repmovs(a1, v4, Size);
    }
    *(__m128 *)a1 = v5;
    v6 = (char *)a1 + Size;
    a1 = (void *)(((unsigned __int64)a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    Size = v6 - (_BYTE *)a1;
    if ( Size >= 0x40 )
    {
      v7 = (__m128 *)((char *)a1 + Size - 16);
      v8 = (_OWORD *)(((unsigned __int64)a1 + Size - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = Size >> 6;
      do
      {
        *(__m128 *)a1 = v5;
        *((__m128 *)a1 + 1) = v5;
        a1 = (char *)a1 + 64;
        --v9;
        *((__m128 *)a1 - 2) = v5;
        *((__m128 *)a1 - 1) = v5;
      }
      while ( v9 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_9:
    v10 = (__m128 *)((char *)a1 + Size - 16);
    *(__m128 *)a1 = v5;
    v11 = (Size & 0x20) >> 1;
    *v10 = v5;
    *(__m128 *)((char *)a1 + v11) = v5;
    *(__m128 *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( Size >= 0x10 )
  {
    goto LABEL_9;
  }
  if ( Size < 4 )
  {
    if ( Size )
    {
      *(_BYTE *)a1 = v4;
      if ( Size != 1 )
      {
        *(_WORD *)((char *)a1 + Size - 2) = v4;
      }
    }
  }
  else
  {
    v12 = (char *)a1 + Size - 4;
    *(_DWORD *)a1 = v4;
    v13 = (Size & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}
