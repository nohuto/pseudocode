/*
 * XREFs of Command_HandleCommandCompletionEvent
 * Callers:
 *     Interrupter_DeferredWorkProcessor
 * Callees:
 *     _guard_dispatch_icall
 *     Command_HandleCommandRingStoppedEvent
 *     Command_InternalSendCommand
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     Controller_ReportFatalError
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     Endpoint_OnCancelSetDequeuePointerCompletion
 *     Etw_CommandCompleteError
 *     McTemplateK0ppb16qu_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_qii
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qLLdd
 *     XilCommand_GetCommandRingBufferLogicalAddress
 */

void __fastcall Command_HandleCommandCompletionEvent(__int64 a1, __int64 a2)
{
  bool v2; // zf
  char v5; // r12
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r15
  __int64 *i; // rdi
  GUID *v11; // rdx
  __int64 v12; // rsi
  char *v13; // rdi
  int v14; // ecx
  __int64 v15; // rax
  char **v16; // rcx
  char *v17; // rax
  __int64 v18; // r8
  __int64 v19; // rdi
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned int v23; // esi
  void (__fastcall *v24)(__int64, int, __int128 *); // rax
  _QWORD *v25; // rax
  _QWORD *v26; // rdx
  __int64 v27; // rcx
  void (__fastcall *v28)(__int64, __int64); // rax
  int MessageGuid; // [rsp+20h] [rbp-40h]
  char v30[8]; // [rsp+28h] [rbp-38h]
  char v31[8]; // [rsp+30h] [rbp-30h]
  char v32[8]; // [rsp+38h] [rbp-28h]
  char v33[8]; // [rsp+50h] [rbp-10h] BYREF
  char *v34; // [rsp+58h] [rbp-8h]

  v2 = *(_BYTE *)(a2 + 11) == 24;
  v34 = v33;
  v5 = 0;
  *(_QWORD *)v33 = v33;
  if ( v2 )
  {
    Command_HandleCommandRingStoppedEvent(a1, (__int128 *)a2);
  }
  else
  {
    if ( KeGetCurrentIrql() == 2 )
    {
      v6 = *(_QWORD *)(a1 + 8);
      if ( *(_BYTE *)(v6 + 1161) )
      {
        Controller_LowerAndTrackIrql((_QWORD *)v6);
        v5 = 1;
      }
    }
    DynamicLock_Acquire(*(_QWORD *)(a1 + 112));
    v9 = a1 + 80;
    for ( i = *(__int64 **)(a1 + 80); ; i = (__int64 *)*i )
    {
      if ( i == (__int64 *)v9 )
      {
        goto LABEL_18;
      }
      v12 = XilCommand_GetCommandRingBufferLogicalAddress(
              a1,
              (__int64)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
              v7)
          + 16LL * *((unsigned int *)i + 5);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_QWORD *)v32 = *(_QWORD *)a2;
          *(_DWORD *)&v31[4] = HIDWORD(v12);
          *(_DWORD *)&v30[4] = HIDWORD(i);
          WPP_RECORDER_SF_qii(*(PVOID *)(a1 + 16), (__int64)v11, v7, v8, MessageGuid);
          v11 = (GUID *)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_dd(*(PVOID *)(a1 + 16), 5u, 7u, 0x2Du, v11);
        }
      }
      if ( *(_QWORD *)a2 == v12 )
      {
        break;
      }
    }
    *((_DWORD *)i + 4) = 2;
    *((_BYTE *)i + 60) = *(_BYTE *)(a2 + 11);
    *((_DWORD *)i + 16) = *(_DWORD *)(a2 + 8) & 0xFFFFFF;
    if ( (*(_DWORD *)(a2 + 12) & 0xFC00) == 0x8400 )
    {
      *((_BYTE *)i + 61) = *(_BYTE *)(a2 + 15);
    }
    if ( (*((_BYTE *)i + 62) & 2) != 0 )
    {
      *(_OWORD *)(i + 3) = *(_OWORD *)a2;
    }
LABEL_18:
    while ( 1 )
    {
      v13 = *(char **)(a1 + 80);
      if ( v13 == (char *)v9 )
      {
        break;
      }
      if ( *((_DWORD *)v13 + 4) != 2 )
      {
        if ( *(char **)v33 == v33 && !*(_BYTE *)(a1 + 120) )
        {
          Controller_HwVerifierBreakIfEnabled(
            *(_QWORD *)(a1 + 8),
            0LL,
            0LL,
            0x10000LL,
            "Controller completed a command out of order",
            (__int128 *)(*(_QWORD *)(a1 + 72) + 16LL * *(unsigned int *)(a1 + 44)),
            (__int128 *)a2);
          Controller_ReportFatalError(*(_QWORD *)(a1 + 8), 0, 4114, 0LL, 0LL, 0LL, 0LL);
          *(_BYTE *)(a1 + 120) = 1;
        }
        break;
      }
      v14 = *(_DWORD *)(a1 + 44) + 1;
      *(_DWORD *)(a1 + 44) = v14;
      if ( v14 == *(_DWORD *)(a1 + 48) )
      {
        *(_DWORD *)(a1 + 44) = 0;
        v14 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v31 = *(_DWORD *)(a1 + 40);
          *(_DWORD *)v30 = v14;
          WPP_RECORDER_SF_dd(
            *(PVOID *)(a1 + 16),
            5u,
            7u,
            0x2Eu,
            (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
            *(_QWORD *)v30,
            *(_QWORD *)v31);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v32 = *(unsigned __int8 *)(a2 + 11);
          WPP_RECORDER_SF_qLLdd(
            *(PVOID *)(a1 + 16),
            *(unsigned __int8 *)(a2 + 15),
            *(_DWORD *)(a2 + 12) & 1,
            v8,
            MessageGuid,
            (char)v13);
        }
      }
      v15 = *(_QWORD *)v13;
      if ( *(char **)(*(_QWORD *)v13 + 8LL) != v13
        || (v16 = (char **)*((_QWORD *)v13 + 1), *v16 != v13)
        || (*v16 = (char *)v15, *(_QWORD *)(v15 + 8) = v16, v17 = v34, *(char **)v34 != v33) )
      {
LABEL_30:
        __fastfail(3u);
      }
      *((_QWORD *)v13 + 1) = v34;
      *(_QWORD *)v13 = v33;
      *(_QWORD *)v17 = v13;
      v25 = (_QWORD *)(a1 + 96);
      v26 = *(_QWORD **)(a1 + 96);
      v34 = v13;
      if ( v26 != (_QWORD *)(a1 + 96) )
      {
        if ( (_QWORD *)v26[1] != v25 )
        {
          goto LABEL_30;
        }
        v27 = *v26;
        if ( *(_QWORD **)(*v26 + 8LL) != v26 )
        {
          goto LABEL_30;
        }
        *v25 = v27;
        *(_QWORD *)(v27 + 8) = v25;
        Command_InternalSendCommand(a1, (__int64)v26, v7, v8);
      }
    }
    if ( *(_QWORD *)(a1 + 80) == a1 + 80 )
    {
      if ( *(_BYTE *)(a1 + 121) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*(PVOID *)(a1 + 16), 4u, 7u, 0x31u, (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids);
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_(*(PVOID *)(a1 + 16), 5u, 7u, 0x30u, (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids);
        }
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2560))(
          WdfDriverGlobals,
          *(_QWORD *)(a1 + 24),
          0LL);
      }
    }
    DynamicLock_Release(*(_QWORD *)(a1 + 112));
    if ( v5 )
    {
      Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 8));
    }
    while ( 1 )
    {
      v19 = *(_QWORD *)v33;
      if ( *(char **)v33 == v33 )
      {
        break;
      }
      if ( *(char **)(*(_QWORD *)v33 + 8LL) != v33 )
      {
        goto LABEL_30;
      }
      v20 = **(_QWORD **)v33;
      if ( *(_QWORD *)(**(_QWORD **)v33 + 8LL) != *(_QWORD *)v33 )
      {
        goto LABEL_30;
      }
      *(_QWORD *)v33 = **(_QWORD **)v33;
      *(_QWORD *)(v20 + 8) = v33;
      v21 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 168LL);
      if ( v21 )
      {
        v28 = *(void (__fastcall **)(__int64, __int64))(v21 + 24);
        if ( v28 )
        {
          v28(v21, v19);
        }
      }
      v22 = (unsigned int)*(unsigned __int8 *)(v19 + 60) - 1;
      if ( *(_BYTE *)(v19 + 60) == 1 )
      {
        v23 = 0;
      }
      else if ( *(_BYTE *)(v19 + 60) == 25 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v31 = (unsigned __int8)HIBYTE(*(_WORD *)(v19 + 36)) >> 2;
          WPP_RECORDER_SF_qL(
            *(PVOID *)(a1 + 16),
            4u,
            7u,
            0x32u,
            (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
            v19,
            *(_QWORD *)v31);
        }
        v23 = 2;
      }
      else
      {
        v23 = 1;
      }
      if ( *(_BYTE *)(v19 + 60) == 1 )
      {
        if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 0x20) != 0 )
        {
          v32[0] = 1;
          *(_DWORD *)v31 = v23;
          McTemplateK0ppb16qu_EtwWriteTransfer(
            v22,
            &USBXHCI_ETW_EVENT_COMMAND_COMPLETE,
            v18,
            *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
            v19,
            v19 + 24,
            *(_QWORD *)v31,
            *(_QWORD *)v32);
        }
      }
      else
      {
        Etw_CommandCompleteError(v22, a1, v19, v23);
      }
      v24 = *(void (__fastcall **)(__int64, int, __int128 *))(v19 + 40);
      if ( v24 == Endpoint_OnCancelSetDequeuePointerCompletion )
      {
        Endpoint_OnCancelSetDequeuePointerCompletion(v19, v23, (__int128 *)a2);
      }
      else
      {
        v24(v19, v23, (__int128 *)a2);
      }
    }
  }
}
