/*
 * XREFs of memset @ 0x1400248C0
 * Callers:
 *     Etw_UcxDeviceTreeRundown @ 0x140004614 (Etw_UcxDeviceTreeRundown.c)
 *     Xrb_Allocate @ 0x140009390 (Xrb_Allocate.c)
 *     USBPORTStyle_UserGetRootHubName @ 0x14000A1B4 (USBPORTStyle_UserGetRootHubName.c)
 *     USBPORTStyle_UserGetControllerKey @ 0x14000A5A0 (USBPORTStyle_UserGetControllerKey.c)
 *     StateMachineEngine_Init @ 0x14000BC38 (StateMachineEngine_Init.c)
 *     RootHub_EvtUSBDInterfaceRequest @ 0x14000CAD0 (RootHub_EvtUSBDInterfaceRequest.c)
 *     DefaultEndpoint_Create @ 0x14000D140 (DefaultEndpoint_Create.c)
 *     Endpoint_Create @ 0x14000D320 (Endpoint_Create.c)
 *     McGenControlCallbackV2 @ 0x14000DDF0 (McGenControlCallbackV2.c)
 *     UsbDevice_Create @ 0x14000F9E0 (UsbDevice_Create.c)
 *     Xrb_SelectInterfaceWithEndpointOffloadAllocate @ 0x140011270 (Xrb_SelectInterfaceWithEndpointOffloadAllocate.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x140012E38 (UsbDevice_RegisterCompositeDevice.c)
 *     _UcxUsbDeviceInitSetEventCallbacks @ 0x140013850 (_UcxUsbDeviceInitSetEventCallbacks.c)
 *     DriverEntry @ 0x140014E20 (DriverEntry.c)
 *     RootHub_AddEndpoint @ 0x1400161F4 (RootHub_AddEndpoint.c)
 *     RootHub_EvtHubParentQueryInterfaceRequest @ 0x140016E80 (RootHub_EvtHubParentQueryInterfaceRequest.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x140017674 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     RootHub_StaticPdoSetup @ 0x140017F64 (RootHub_StaticPdoSetup.c)
 *     Endpoint_Create_V2 @ 0x14001AE30 (Endpoint_Create_V2.c)
 *     UcxControllerGetDeviceCapabilities @ 0x14001D754 (UcxControllerGetDeviceCapabilities.c)
 *     _UcxControllerCreate @ 0x14001DD70 (_UcxControllerCreate.c)
 *     Xrb_AsyncNotificationRequestDuringEndpointOffloadAllocate @ 0x140021950 (Xrb_AsyncNotificationRequestDuringEndpointOffloadAllocate.c)
 *     Xrb_IsochAllocateInternal @ 0x140021BF8 (Xrb_IsochAllocateInternal.c)
 *     Xrb_SelectConfigAllocateAndBuild @ 0x140021E60 (Xrb_SelectConfigAllocateAndBuild.c)
 *     Xrb_SelectInterfaceAllocateAndBuild @ 0x140022330 (Xrb_SelectInterfaceAllocateAndBuild.c)
 *     Wmi_Create @ 0x14002324C (Wmi_Create.c)
 *     Wmi_WdfEvtWmiInstanceQueryInstance @ 0x140023360 (Wmi_WdfEvtWmiInstanceQueryInstance.c)
 *     memset$thunk$772440563353939046 @ 0x140025020 (memset$thunk$772440563353939046.c)
 *     WppTraceCallback @ 0x1400322E0 (WppTraceCallback.c)
 *     SleepstudyHelperInitializeOnce @ 0x140032B90 (SleepstudyHelperInitializeOnce.c)
 * Callees:
 *     <none>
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
      return (void *)_memset_repmovs();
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
    goto LABEL_9;
  if ( Size < 4 )
  {
    if ( Size )
    {
      *(_BYTE *)a1 = v4;
      if ( Size != 1 )
        *(_WORD *)((char *)a1 + Size - 2) = v4;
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
