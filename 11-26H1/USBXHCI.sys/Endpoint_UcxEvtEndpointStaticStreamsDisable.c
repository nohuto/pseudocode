/*
 * XREFs of Endpoint_UcxEvtEndpointStaticStreamsDisable
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     TR_Enable_Internal
 *     TR_GetDequeuePointer
 *     UsbDevice_ReconfigureEndpoint
 *     WPP_RECORDER_SF_ddd
 *     XilEndpoint_AllocateStreamContextArray
 *     XilEndpoint_CommitStreamContextArrayUpdates
 *     XilEndpoint_FreeStreamContextArray
 */

__int64 __fastcall Endpoint_UcxEvtEndpointStaticStreamsDisable(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v5; // ax
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rbx
  _QWORD *Pool2; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  int StreamContextArray; // edi
  __int64 v14; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // [rsp+28h] [rbp-70h]
  __int64 v19; // [rsp+30h] [rbp-68h]
  __int64 v20; // [rsp+38h] [rbp-60h]
  _OWORD v21[2]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v22; // [rsp+60h] [rbp-38h]

  v22 = 0LL;
  memset(v21, 0, sizeof(v21));
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount > 0x33 )
    {
      LOWORD(v21[0]) = *(_WORD *)(WdfStructures + 408);
      goto LABEL_7;
    }
    v5 = -1;
  }
  else
  {
    v5 = 40;
  }
  LOWORD(v21[0]) = v5;
LABEL_7:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a3,
    v21);
  v6 = *((_QWORD *)&v21[0] + 1);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a2,
         off_140070220);
  v8 = v7;
  v9 = *(_QWORD *)v7;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddd(
      *(PVOID *)(v9 + 88),
      4u,
      0xDu,
      0x75u,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(v9 + 16) + 143LL),
      *(_DWORD *)(v9 + 160),
      *(_DWORD *)(v7 + 8),
      *(_QWORD *)&v21[0]);
  }
  *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
               WdfDriverGlobals,
               a3,
               off_14006FF00) = v8;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x98uLL, 'ICHX');
  *(_QWORD *)(v9 + 144) = Pool2;
  if ( Pool2 )
  {
    *Pool2 = v9;
    *(_DWORD *)(*(_QWORD *)(v9 + 144) + 8LL) = 1;
    *(_DWORD *)(*(_QWORD *)(v9 + 144) + 12LL) = 1;
    StreamContextArray = XilEndpoint_AllocateStreamContextArray(*(_QWORD *)(v9 + 144), v11, v12);
    if ( StreamContextArray >= 0 )
    {
      v16 = *(_QWORD *)(v9 + 144);
      v17 = *(_QWORD *)(v9 + 96);
      *(_QWORD *)(v9 + 152) = v16;
      *(_QWORD *)(v16 + 48) = v17;
      StreamContextArray = TR_Enable_Internal(*(_QWORD **)(v9 + 96));
      if ( StreamContextArray >= 0 )
      {
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 152) + 32LL) + 16LL) + 16LL) = TR_GetDequeuePointer(*(_QWORD *)(v9 + 96));
        StreamContextArray = XilEndpoint_CommitStreamContextArrayUpdates(*(_QWORD *)(v9 + 152));
        if ( StreamContextArray >= 0 )
        {
          return UsbDevice_ReconfigureEndpoint(
                   *(_QWORD *)(v9 + 16),
                   v9,
                   (__int64 (__fastcall *)(__int64, __int64))Endpoint_EndpointStaticStreamsDisableCompletion,
                   a3);
        }
        *(_DWORD *)(v6 + 4) = -2147481600;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v20) = StreamContextArray;
          LODWORD(v19) = *(_DWORD *)(v9 + 160);
          LODWORD(v18) = *(unsigned __int8 *)(*(_QWORD *)(v9 + 16) + 143LL);
          WPP_RECORDER_SF_ddd(
            *(PVOID *)(v9 + 88),
            2u,
            0xDu,
            0x76u,
            (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
            v18,
            v19,
            v20);
        }
        *(_DWORD *)(v6 + 4) = -1073737728;
      }
    }
  }
  else
  {
    *(_DWORD *)(v6 + 4) = -1073737728;
    StreamContextArray = -1073741670;
  }
  v14 = *(_QWORD *)(v9 + 144);
  if ( v14 )
  {
    XilEndpoint_FreeStreamContextArray(v14);
    ExFreePoolWithTag(*(PVOID *)(v9 + 144), 'ICHX');
    *(_QWORD *)(v9 + 144) = 0LL;
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
           WdfDriverGlobals,
           a3,
           (unsigned int)StreamContextArray);
}
