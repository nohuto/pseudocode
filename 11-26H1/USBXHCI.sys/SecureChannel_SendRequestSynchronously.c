/*
 * XREFs of SecureChannel_SendRequestSynchronously
 * Callers:
 *     Controller_CreateSecureObject
 *     Controller_DestroySecureObject
 *     Interrupter_UpdateERDP
 *     Register_CreateSecureObject
 *     Register_MapSecureMmio
 *     Register_ReadSecureMmio
 *     Register_UnmapSecureMmio
 *     Register_WriteSecureMmio
 *     SecureDmaEnabler_CreateSecureObject
 *     SecureDmaEnabler_MapMemory
 *     SecureDmaEnabler_Unmap
 *     TR_AcquireSecureSegments
 *     TR_AddTRBRangeToSecureTransferRing
 *     TR_CreateSecureObject
 *     TR_FreeSecureTransferSegments
 *     TR_InitializeTransferSegment
 *     TR_SendCompleteStageRequest
 *     XilCommand_AllocateSecureResources
 *     XilCommand_CreateSecureObject
 *     XilCommand_FreeSecureResources
 *     XilCommand_InitializeSecureResources
 *     XilCommand_SendAbortRingCommandRequest
 *     XilCommand_SendAddCommandCRBToRingRequest
 *     XilCommand_SendAdvanceDequeuePointerRequest
 *     XilCommand_SendQueryIsRingRunningRequest
 *     XilCommand_SendRequestToRingDoorbell
 *     XilDeviceSlot_AllocateSecureResources
 *     XilDeviceSlot_CreateSecureObject
 *     XilDeviceSlot_FreeSecureResources
 *     XilDeviceSlot_InitializeSecureResources
 *     XilDeviceSlot_InitializeSecureScratchpadBuffers
 *     XilDeviceSlot_SendClearDeviceContextRequest
 *     XilDeviceSlot_SendQueryEndpointContextInfoRequest
 *     XilDeviceSlot_SendQuerySlotContextInfoRequest
 *     XilDeviceSlot_SendSetDeviceContextRequest
 *     XilEndpoint_CreateSecureObject
 *     XilEndpoint_DestroySecureObject
 *     XilEndpoint_SendRequestToAllocateSecureStreamContextArray
 *     XilEndpoint_SendRequestToFreeSecureStreamContextArray
 *     XilEndpoint_SendRequestToGetSecureStreamContextArray
 *     XilEndpoint_SendRequestToSetSecureStreamContextArray
 *     XilRegister_WriteUlong64
 *     XilUsbDevice_CreateSecureObject
 *     XilUsbDevice_DestroySecureObject
 *     XilUsbDevice_QueryAttributesFromTrustlet
 *     XilUsbDevice_SendRequestToRingDoorbell
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     McTemplateK0qqx_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DP
 *     WPP_RECORDER_SF_Ld
 */

__int64 __fastcall SecureChannel_SendRequestSynchronously(__int64 a1, GUID *a2, int a3, __int64 a4, int a5)
{
  __int64 v6; // rdx
  __int64 v10; // rcx
  unsigned int Data1; // eax
  LARGE_INTEGER PerformanceCounter; // rbx
  char v13; // r12
  __int128 *v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // r14d
  __int64 v19; // rax
  int v20; // edi
  LARGE_INTEGER v22; // rax
  LARGE_INTEGER v23; // rcx
  __int64 v24; // rcx
  int BugCheckParameter4; // [rsp+20h] [rbp-71h]
  char v26[8]; // [rsp+28h] [rbp-69h]
  char v27; // [rsp+50h] [rbp-41h]
  char v28[4]; // [rsp+54h] [rbp-3Dh]
  unsigned int v29; // [rsp+58h] [rbp-39h]
  char v30[8]; // [rsp+60h] [rbp-31h] BYREF
  __int128 v31; // [rsp+68h] [rbp-29h] BYREF
  int v32; // [rsp+78h] [rbp-19h]
  int v33; // [rsp+7Ch] [rbp-15h]
  int v34[4]; // [rsp+80h] [rbp-11h] BYREF
  int v35; // [rsp+90h] [rbp-1h]
  int v36; // [rsp+94h] [rbp+3h]
  GUID v37; // [rsp+98h] [rbp+7h] BYREF

  v35 = 0;
  v6 = 0LL;
  v32 = 0;
  *(_QWORD *)v30 = 0LL;
  v27 = 0;
  *(_OWORD *)v34 = 0LL;
  v31 = 0LL;
  v37 = 0LL;
  v10 = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 24), 1u);
  Data1 = a2[2].Data1;
  a2[1].Data1 = v10;
  v37 = GUID_NULL;
  v29 = v10;
  *(_DWORD *)v28 = Data1;
  if ( (unk_140070E71 & 2) != 0 )
  {
    v19 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    {
      v19 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
    }
    if ( !v19 )
    {
      EtwActivityIdControl(3u, a2);
      v10 = v29;
    }
    v37 = *a2;
    if ( (unk_140070E71 & 2) != 0 )
    {
      McTemplateK0qqqq_EtwWriteTransfer(v10, v6, a2, a2[2].Data1, a3, a5, v10);
    }
    v13 = 1;
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  else
  {
    PerformanceCounter.QuadPart = 0LL;
    v13 = 0;
  }
  *(_QWORD *)v34 = 1LL;
  v36 = 0;
  *(_QWORD *)&v34[2] = a2;
  v35 = a3;
  if ( a4 )
  {
    *(_QWORD *)&v31 = 1LL;
    v14 = &v31;
    v33 = 0;
    *((_QWORD *)&v31 + 1) = a4;
    v32 = a5;
  }
  else
  {
    v14 = 0LL;
  }
  if ( KeGetCurrentIrql() == 2 )
  {
    v24 = *(_QWORD *)(a1 + 8);
    if ( !*(_QWORD *)(v24 + 8) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(v24 + 16),
          2u,
          0x13u,
          0xDu,
          (LPGUID)&WPP_6ca3f04035043f5334720e02baf4f6a4_Traceguids);
      }
      KeBugCheckEx(0x144u, 4uLL, 0LL, 2uLL, 3uLL);
    }
    Controller_LowerAndTrackIrql(*(_QWORD **)(v24 + 8));
    v27 = 1;
  }
  v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, int *, __int128 *, _QWORD, char *))(WdfFunctions_01033 + 3592))(
          WdfDriverGlobals,
          *(_QWORD *)a1,
          0LL,
          6078464LL,
          v34,
          v14,
          0LL,
          v30);
  if ( v27 )
  {
    Controller_RaiseAndTrackIrql(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL));
  }
  if ( v18 >= 0 )
  {
    if ( *(_QWORD *)v30 <= 0xFFFFFFFFuLL && *(_DWORD *)v30 == a5 )
    {
      goto LABEL_20;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DP(*(PVOID *)(*(_QWORD *)(a1 + 8) + 16LL), v15, v16, v17, BugCheckParameter4);
    }
    v18 = -1073741306;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_20;
    }
    *(_DWORD *)v26 = v18;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 16LL),
      2u,
      0x13u,
      0xEu,
      (LPGUID)&WPP_6ca3f04035043f5334720e02baf4f6a4_Traceguids,
      *(_QWORD *)v26);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v20 = *(_DWORD *)v28;
    WPP_RECORDER_SF_Ld(*(PVOID *)(*(_QWORD *)(a1 + 8) + 16LL), v15, v16, v17, BugCheckParameter4);
    goto LABEL_21;
  }
LABEL_20:
  v20 = *(_DWORD *)v28;
LABEL_21:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( v13 )
  {
    v22 = KeQueryPerformanceCounter(0LL);
    if ( (unk_140070E71 & 2) != 0 )
    {
      McTemplateK0qqx_EtwWriteTransfer(
        v23.QuadPart,
        1000000000 * (v22.QuadPart - PerformanceCounter.QuadPart) % *(_QWORD *)(a1 + 16),
        &v37,
        v20,
        v29,
        1000000000 * (v22.QuadPart - PerformanceCounter.QuadPart) / *(_QWORD *)(a1 + 16));
    }
  }
  return (unsigned int)v18;
}
