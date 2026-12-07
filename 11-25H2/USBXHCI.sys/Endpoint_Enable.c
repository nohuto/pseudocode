/*
 * XREFs of Endpoint_Enable
 * Callers:
 *     UsbDevice_InitializeInputContextForAddEndpoints
 *     UsbDevice_UcxEvtEnable
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_SetHSIIWorkaround
 *     Endpoint_Disable_Internal
 *     Endpoint_GetDequeuePointer
 *     ESM_AddEvent
 *     RtlStringCchPrintfA
 *     TR_Enable_Internal
 *     TR_GetDequeuePointer
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_dddd
 *     WPP_RECORDER_SF_ddq
 *     XilEndpoint_AllocateStreamContextArray
 *     XilEndpoint_CommitStreamContextArrayUpdates
 */

__int64 __fastcall Endpoint_Enable(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // r15
  __int64 v5; // rdx
  int StreamContextArray; // edi
  __int64 v7; // rax
  __int64 v8; // r9
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r14
  unsigned int i; // esi
  unsigned __int64 DequeuePointer; // rax
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rsi
  _DWORD *Pool2; // rax
  __int64 v25; // r8
  __int64 v26; // r9
  USHORT v27; // r9
  void *v28; // rcx
  __int64 v29; // [rsp+28h] [rbp-31h]
  __int64 v30; // [rsp+30h] [rbp-29h]
  char v31[8]; // [rsp+38h] [rbp-21h]
  RECORDER_LOG_CREATE_PARAMS CreateParams; // [rsp+50h] [rbp-9h] BYREF

  memset(&CreateParams, 0, sizeof(CreateParams));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddq(
      *(PVOID *)(*(_QWORD *)a1 + 72LL),
      4u,
      0xDu,
      0x18u,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 16) + 143LL),
      *(_DWORD *)(a1 + 160),
      *(_QWORD *)(a1 + 24));
  }
  if ( (*(_QWORD *)(*(_QWORD *)a1 + 744LL) & 0x10000LL) != 0 )
  {
    v10 = *(_QWORD *)(a1 + 16);
    if ( *(_DWORD *)(v10 + 36) == 1 && ((*(_DWORD *)(a1 + 136) - 3) & 0xFFFFFFFB) == 0 )
    {
      v11 = 120LL * (unsigned int)(*(_DWORD *)(v10 + 44) - 1);
      v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 8) + 152LL) + 48LL);
      if ( *(_BYTE *)(v11 + v12 + 13) == 3 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v11 + v12 + 108), 1u);
      }
    }
  }
  v2 = *(_QWORD *)a1;
  if ( (*(_QWORD *)(*(_QWORD *)a1 + 744LL) & 0x100000LL) != 0 )
  {
    v22 = *(_QWORD *)(a1 + 16);
    if ( *(_DWORD *)(v22 + 36) > 1u
      && *(_DWORD *)(v22 + 20) <= 1u
      && ((*(_DWORD *)(a1 + 136) - 3) & 0xFFFFFFFB) == 0
      && !*(_BYTE *)(a1 + 42) )
    {
      *(_BYTE *)(a1 + 42) = 1;
      if ( _InterlockedIncrement((volatile signed __int32 *)(v2 + 1224)) == 1 )
      {
        Controller_SetHSIIWorkaround(v2);
      }
    }
  }
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 (__fastcall *)()))qword_140071E58)(
         UcxDriverGlobals,
         *(_QWORD *)(a1 + 24),
         Endpoint_Enable);
  v4 = v3;
  if ( *(_BYTE *)(a1 + 41) )
  {
    if ( v3 )
    {
      v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
              WdfDriverGlobals,
              v3,
              off_140071220);
      *(_QWORD *)(a1 + 152) = v13;
      v17 = v13;
      if ( *(_QWORD *)(v13 + 32)
        || (StreamContextArray = XilEndpoint_AllocateStreamContextArray(v13, v14, v15, v16), StreamContextArray >= 0) )
      {
        for ( i = 1; ; ++i )
        {
          if ( i > *(_DWORD *)(v17 + 8) )
          {
            v21 = v17;
            goto LABEL_27;
          }
          StreamContextArray = TR_Enable_Internal(*(_QWORD **)(104LL * (i - 1) + *(_QWORD *)(a1 + 152) + 48));
          if ( StreamContextArray < 0 )
          {
            break;
          }
          DequeuePointer = Endpoint_GetDequeuePointer(a1, i);
          v20 = 2LL * i;
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 152) + 32LL) + 16LL) + 8 * v20) = DequeuePointer;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v31 = i + 1;
          LODWORD(v30) = *(_DWORD *)(a1 + 160);
          LODWORD(v29) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 16) + 143LL);
          WPP_RECORDER_SF_dddd(
            *(PVOID *)(*(_QWORD *)a1 + 72LL),
            2u,
            0xDu,
            0x1Au,
            (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
            v29,
            v30,
            *(_QWORD *)v31,
            StreamContextArray);
        }
      }
      goto LABEL_15;
    }
    v23 = *(_QWORD *)(a1 + 144);
    if ( !v23 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x98uLL, 'ICHX');
      *(_QWORD *)(a1 + 144) = Pool2;
      v23 = (__int64)Pool2;
      if ( !Pool2 )
      {
        StreamContextArray = -1073741670;
        goto LABEL_15;
      }
      *(_QWORD *)(a1 + 152) = Pool2;
      *(_QWORD *)Pool2 = a1;
      Pool2[2] = 1;
      Pool2[3] = 1;
      *(_QWORD *)(*(_QWORD *)(a1 + 152) + 48LL) = *(_QWORD *)(a1 + 96);
      StreamContextArray = XilEndpoint_AllocateStreamContextArray((__int64)Pool2, v5, v25, v26);
      if ( StreamContextArray < 0 )
      {
        goto LABEL_15;
      }
    }
    StreamContextArray = TR_Enable_Internal(*(_QWORD **)(a1 + 96));
    if ( StreamContextArray >= 0 )
    {
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 152) + 32LL) + 16LL) + 16LL) = TR_GetDequeuePointer(*(_QWORD *)(a1 + 96));
      v21 = v23;
LABEL_27:
      StreamContextArray = XilEndpoint_CommitStreamContextArrayUpdates(v21);
      if ( StreamContextArray >= 0 )
      {
        goto LABEL_7;
      }
LABEL_15:
      LOBYTE(v5) = 1;
      Endpoint_Disable_Internal(a1, v5);
      goto LABEL_11;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_15;
    }
    v27 = 25;
    *(_DWORD *)v31 = StreamContextArray;
    LODWORD(v30) = *(_DWORD *)(a1 + 160);
    LODWORD(v29) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 16) + 143LL);
    v28 = *(void **)(*(_QWORD *)a1 + 72LL);
LABEL_49:
    WPP_RECORDER_SF_ddd(
      v28,
      2u,
      0xDu,
      v27,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      v29,
      v30,
      *(_QWORD *)v31);
    goto LABEL_15;
  }
  StreamContextArray = TR_Enable_Internal(*(_QWORD **)(a1 + 96));
  if ( StreamContextArray < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_15;
    }
    v27 = 27;
    *(_DWORD *)v31 = StreamContextArray;
    v28 = *(void **)(*(_QWORD *)a1 + 72LL);
    LODWORD(v30) = *(_DWORD *)(a1 + 160);
    LODWORD(v29) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 16) + 143LL);
    goto LABEL_49;
  }
LABEL_7:
  v7 = *(_QWORD *)(a1 + 16);
  CreateParams.LogIdentifierAppendValue = 0LL;
  CreateParams.LogTag = 0;
  v8 = *(_QWORD *)a1;
  CreateParams.Size = 56;
  CreateParams.LogIdentifier[0] = 0;
  CreateParams.LogIdentifierSize = 16;
  CreateParams.LogIdentifierAppendValueSet = 0;
  CreateParams.UseTimeStamp = WppRecorderUseDefault;
  CreateParams.PreciseTimeStamp = WppRecorderUseDefault;
  CreateParams.TotalBufferSize = 1024;
  CreateParams.ErrorPartitionSize = 200;
  if ( RtlStringCchPrintfA(
         CreateParams.LogIdentifier,
         0x10uLL,
         "%02d SLT%02d DCI%02d",
         *(_DWORD *)(v8 + 176),
         *(unsigned __int8 *)(v7 + 143),
         *(_DWORD *)(a1 + 160)) < 0
    || imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &CreateParams, (RECORDER_LOG *)(a1 + 88)) < 0 )
  {
    *(_QWORD *)(a1 + 88) = *(_QWORD *)(*(_QWORD *)a1 + 72LL);
  }
  StreamContextArray = 0;
  ESM_AddEvent((KSPIN_LOCK *)(a1 + 320), 111);
LABEL_11:
  if ( v4 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01033 + 1648))(
      WdfDriverGlobals,
      v4,
      Endpoint_Enable,
      1321LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\endpoint.c");
  }
  return (unsigned int)StreamContextArray;
}
