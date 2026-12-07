/*
 * XREFs of Endpoint_UcxEvtEndpointStaticStreamsEnable
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Endpoint_GetDequeuePointer
 *     TR_Disable_Internal
 *     TR_Enable_Internal
 *     UsbDevice_ReconfigureEndpoint
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_dddd
 *     XilEndpoint_AllocateStreamContextArray
 *     XilEndpoint_CommitStreamContextArrayUpdates
 *     XilEndpoint_FreeStreamContextArray
 */

__int64 __fastcall Endpoint_UcxEvtEndpointStaticStreamsEnable(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v5; // ax
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rbx
  unsigned int v10; // edx
  __int64 v11; // rdx
  __int64 v12; // r8
  int StreamContextArray; // edi
  unsigned int j; // r14d
  unsigned __int64 DequeuePointer; // rax
  __int64 v16; // r8
  unsigned int i; // r14d
  __int64 v19; // [rsp+28h] [rbp-31h]
  __int64 v20; // [rsp+30h] [rbp-29h]
  __int64 v21; // [rsp+38h] [rbp-21h]
  char v22[4]; // [rsp+50h] [rbp-9h] BYREF
  char v23[4]; // [rsp+54h] [rbp-5h] BYREF
  _OWORD v24[2]; // [rsp+58h] [rbp-1h] BYREF
  __int64 v25; // [rsp+78h] [rbp+1Fh]

  *(_DWORD *)v23 = 0;
  *(_DWORD *)v22 = 0;
  v25 = 0LL;
  memset(v24, 0, sizeof(v24));
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount > 0x33 )
    {
      LOWORD(v24[0]) = *(_WORD *)(WdfStructures + 408);
      goto LABEL_7;
    }
    v5 = -1;
  }
  else
  {
    v5 = 40;
  }
  LOWORD(v24[0]) = v5;
LABEL_7:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a3,
    v24);
  v6 = *((_QWORD *)&v24[0] + 1);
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
      0x6Fu,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(v9 + 16) + 143LL),
      *(_DWORD *)(v9 + 160),
      *(_DWORD *)(v7 + 8));
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, _QWORD))(WdfFunctions_01033 + 1304))(
    WdfDriverGlobals,
    *(_QWORD *)(*(_QWORD *)(v9 + 96) + 72LL),
    0LL,
    0LL);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, char *, char *))(WdfFunctions_01033 + 1224))(
    WdfDriverGlobals,
    *(_QWORD *)(*(_QWORD *)(v9 + 96) + 72LL),
    v23,
    v22);
  if ( *(_DWORD *)v23 || *(_DWORD *)v22 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v21) = *(_DWORD *)v23;
      LODWORD(v20) = *(_DWORD *)(v9 + 160);
      LODWORD(v19) = *(unsigned __int8 *)(*(_QWORD *)(v9 + 16) + 143LL);
      WPP_RECORDER_SF_dddd(
        *(PVOID *)(v9 + 88),
        2u,
        0xDu,
        0x70u,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        v19,
        v20,
        v21,
        *(_DWORD *)v22);
    }
    goto LABEL_28;
  }
  v10 = *(_DWORD *)(v8 + 8);
  if ( !v10 || v10 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v9 + 88LL) + 116LL) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v21) = *(_DWORD *)(v8 + 8);
      LODWORD(v20) = *(_DWORD *)(v9 + 160);
      LODWORD(v19) = *(unsigned __int8 *)(*(_QWORD *)(v9 + 16) + 143LL);
      WPP_RECORDER_SF_ddd(
        *(PVOID *)(v9 + 88),
        2u,
        0xDu,
        0x71u,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        v19,
        v20,
        v21);
    }
LABEL_28:
    StreamContextArray = -1073741811;
    *(_DWORD *)(v6 + 4) = -2147482880;
    goto LABEL_29;
  }
  *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
               WdfDriverGlobals,
               a3,
               off_14006FF00) = v8;
  StreamContextArray = XilEndpoint_AllocateStreamContextArray(v8, v11, v12);
  if ( StreamContextArray < 0 )
  {
LABEL_14:
    *(_DWORD *)(v6 + 4) = -1073737728;
LABEL_29:
    for ( i = 1; i <= *(_DWORD *)(v8 + 8); ++i )
    {
      TR_Disable_Internal(*(_QWORD *)(v8 + 104LL * (i - 1) + 48), 1);
    }
    *(_QWORD *)(v9 + 152) = *(_QWORD *)(v9 + 144);
    XilEndpoint_FreeStreamContextArray(v8);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 1232))(
      WdfDriverGlobals,
      *(_QWORD *)(*(_QWORD *)(v9 + 96) + 72LL));
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
             WdfDriverGlobals,
             a3,
             (unsigned int)StreamContextArray);
  }
  *(_QWORD *)(v9 + 152) = v8;
  for ( j = 1; j <= *(_DWORD *)(v8 + 8); ++j )
  {
    StreamContextArray = TR_Enable_Internal(*(_QWORD **)(*(_QWORD *)(v9 + 152) + 104LL * (j - 1) + 48));
    if ( StreamContextArray < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v21) = j;
        LODWORD(v20) = *(_DWORD *)(v9 + 160);
        LODWORD(v19) = *(unsigned __int8 *)(*(_QWORD *)(v9 + 16) + 143LL);
        WPP_RECORDER_SF_dddd(
          *(PVOID *)(v9 + 88),
          2u,
          0xDu,
          0x72u,
          (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
          v19,
          v20,
          v21,
          StreamContextArray);
      }
      goto LABEL_14;
    }
    DequeuePointer = Endpoint_GetDequeuePointer(v9, j);
    v16 = 2LL * j;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 152) + 32LL) + 16LL) + 8 * v16) = DequeuePointer;
  }
  StreamContextArray = XilEndpoint_CommitStreamContextArrayUpdates(v8);
  if ( StreamContextArray < 0 )
  {
    *(_DWORD *)(v6 + 4) = -2147481600;
    goto LABEL_29;
  }
  return UsbDevice_ReconfigureEndpoint(
           *(_QWORD *)(v9 + 16),
           v9,
           (__int64 (__fastcall *)(__int64, __int64))&Endpoint_EndpointStaticStreamsEnableCompletion,
           a3);
}
