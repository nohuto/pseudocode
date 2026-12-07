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
 *     Etw_CommandCompleteError
 *     McTemplateK0ppb16qu_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_qii
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qLLdd
 *     XilCommand_GetCommandRingBufferLogicalAddress
 */

char __fastcall Command_HandleCommandCompletionEvent(__int64 a1, __int64 a2)
{
  bool v2; // zf
  char v5; // r12
  __int64 v6; // rcx
  __int64 v7; // r9
  char **v8; // r15
  char *v9; // rdi
  _UNKNOWN **v10; // rdx
  const GUID *v11; // r8
  __int64 v12; // rsi
  GUID *v13; // r8
  char *v14; // rdi
  _QWORD *v15; // rsi
  int v16; // ecx
  __int64 v17; // rax
  char **v18; // rcx
  char *v19; // rax
  __int64 v20; // r8
  __int64 v21; // rdi
  char *v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  unsigned int v26; // esi
  _QWORD *v27; // rdx
  __int64 v28; // rax
  void (__fastcall *v29)(__int64, __int64); // rax
  int MessageGuid; // [rsp+20h] [rbp-48h]
  char v32[8]; // [rsp+28h] [rbp-40h]
  char v33[8]; // [rsp+30h] [rbp-38h]
  char v34[8]; // [rsp+38h] [rbp-30h]
  char v35[8]; // [rsp+50h] [rbp-18h] BYREF
  char *v36; // [rsp+58h] [rbp-10h]

  v2 = *(_BYTE *)(a2 + 11) == 24;
  v36 = v35;
  *(_QWORD *)v35 = v35;
  if ( v2 )
  {
    LOBYTE(v22) = Command_HandleCommandRingStoppedEvent(a1, (_OWORD *)a2);
  }
  else
  {
    v5 = 0;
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
    v8 = (char **)(a1 + 80);
    v9 = *(char **)(a1 + 80);
    v10 = &WPP_RECORDER_INITIALIZED;
    while ( 1 )
    {
      v11 = &WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids;
      if ( v9 == (char *)v8 )
      {
        break;
      }
      v12 = XilCommand_GetCommandRingBufferLogicalAddress(
              a1,
              (__int64)v10,
              (__int64)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids)
          + 16LL * *((unsigned int *)v9 + 5);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)v10 )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_QWORD *)v34 = *(_QWORD *)a2;
          *(_DWORD *)&v33[4] = HIDWORD(v12);
          *(_DWORD *)&v32[4] = HIDWORD(v9);
          WPP_RECORDER_SF_qii(*(PVOID *)(a1 + 16), (__int64)v10, (__int64)v13, v7, MessageGuid);
          v10 = &WPP_RECORDER_INITIALIZED;
          v13 = (GUID *)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)v10 && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_DD(*(PVOID *)(a1 + 16), 5u, 7u, 0x2Du, v13);
          v10 = &WPP_RECORDER_INITIALIZED;
        }
      }
      if ( *(_QWORD *)a2 == v12 )
      {
        *((_DWORD *)v9 + 4) = 2;
        v9[60] = *(_BYTE *)(a2 + 11);
        *((_DWORD *)v9 + 16) = *(_DWORD *)(a2 + 8) & 0xFFFFFF;
        if ( (*(_DWORD *)(a2 + 12) & 0xFC00) == 0x8400 )
        {
          v9[61] = *(_BYTE *)(a2 + 15);
        }
        v11 = &WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids;
        if ( (v9[62] & 2) != 0 )
        {
          *(_OWORD *)(v9 + 24) = *(_OWORD *)a2;
        }
        break;
      }
      v9 = *(char **)v9;
    }
    v14 = *v8;
    v15 = (_QWORD *)(a1 + 96);
    while ( v14 != (char *)v8 )
    {
      if ( *((_DWORD *)v14 + 4) != 2 )
      {
        if ( *(char **)v35 == v35 && !*(_BYTE *)(a1 + 120) )
        {
          Controller_HwVerifierBreakIfEnabled(
            *(_QWORD *)(a1 + 8),
            0LL,
            0LL,
            0x10000LL,
            "Controller completed a command out of order",
            (_OWORD *)(*(_QWORD *)(a1 + 72) + 16LL * *(unsigned int *)(a1 + 44)),
            (_OWORD *)a2);
          Controller_ReportFatalError(*(_QWORD *)(a1 + 8), 0, 4114, 0LL, 0LL, 0LL, 0LL);
          *(_BYTE *)(a1 + 120) = 1;
        }
        break;
      }
      v16 = ++*(_DWORD *)(a1 + 44);
      if ( v16 == *(_DWORD *)(a1 + 48) )
      {
        *(_DWORD *)(a1 + 44) = 0;
        v16 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)v10 )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v33 = *(_DWORD *)(a1 + 40);
          *(_DWORD *)v32 = v16;
          WPP_RECORDER_SF_DD(
            *(PVOID *)(a1 + 16),
            5u,
            7u,
            0x2Eu,
            (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
            *(_QWORD *)v32,
            *(_QWORD *)v33);
          v10 = &WPP_RECORDER_INITIALIZED;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)v10 )
        {
          *(_DWORD *)v34 = *(unsigned __int8 *)(a2 + 11);
          WPP_RECORDER_SF_qLLdd(
            *(PVOID *)(a1 + 16),
            *(unsigned __int8 *)(a2 + 15),
            *(_DWORD *)(a2 + 12) & 1,
            v7,
            MessageGuid,
            (char)v14);
        }
      }
      v17 = *(_QWORD *)v14;
      if ( *(char **)(*(_QWORD *)v14 + 8LL) != v14
        || (v18 = (char **)*((_QWORD *)v14 + 1), *v18 != v14)
        || (*v18 = (char *)v17, *(_QWORD *)(v17 + 8) = v18, v19 = v36, *(char **)v36 != v35) )
      {
LABEL_31:
        __fastfail(3u);
      }
      *((_QWORD *)v14 + 1) = v36;
      *(_QWORD *)v14 = v35;
      *(_QWORD *)v19 = v14;
      v27 = *(_QWORD **)(a1 + 96);
      v36 = v14;
      if ( v27 != v15 )
      {
        if ( (_QWORD *)v27[1] != v15 )
        {
          goto LABEL_31;
        }
        v28 = *v27;
        if ( *(_QWORD **)(*v27 + 8LL) != v27 )
        {
          goto LABEL_31;
        }
        *(_QWORD *)(a1 + 96) = v28;
        *(_QWORD *)(v28 + 8) = v15;
        Command_InternalSendCommand(a1, (__int64)v27, (__int64)v11, v7);
      }
      v14 = *(char **)(a1 + 80);
      v10 = &WPP_RECORDER_INITIALIZED;
      v11 = &WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids;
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
      v21 = *(_QWORD *)v35;
      v22 = v35;
      if ( *(char **)v35 == v35 )
      {
        break;
      }
      if ( *(char **)(*(_QWORD *)v35 + 8LL) != v35 )
      {
        goto LABEL_31;
      }
      v23 = **(_QWORD **)v35;
      if ( *(_QWORD *)(**(_QWORD **)v35 + 8LL) != *(_QWORD *)v35 )
      {
        goto LABEL_31;
      }
      *(_QWORD *)v35 = **(_QWORD **)v35;
      *(_QWORD *)(v23 + 8) = v35;
      v24 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 168LL);
      if ( v24 )
      {
        v29 = *(void (__fastcall **)(__int64, __int64))(v24 + 24);
        if ( v29 )
        {
          v29(v24, v21);
        }
      }
      v25 = *(unsigned __int8 *)(v21 + 60);
      if ( *(_BYTE *)(v21 + 60) == 1 )
      {
        v26 = 0;
      }
      else if ( *(_BYTE *)(v21 + 60) == 25 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v33 = (unsigned __int8)HIBYTE(*(_WORD *)(v21 + 36)) >> 2;
          WPP_RECORDER_SF_qL(
            *(PVOID *)(a1 + 16),
            4u,
            7u,
            0x32u,
            (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
            v21,
            *(_QWORD *)v33);
        }
        LOBYTE(v25) = *(_BYTE *)(v21 + 60);
        v26 = 2;
      }
      else
      {
        v26 = 1;
      }
      if ( (_BYTE)v25 == 1 )
      {
        if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 0x20) != 0 )
        {
          v34[0] = 1;
          *(_DWORD *)v33 = v26;
          McTemplateK0ppb16qu_EtwWriteTransfer(
            v25,
            &USBXHCI_ETW_EVENT_COMMAND_COMPLETE,
            v20,
            *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
            v21,
            v21 + 24,
            *(_QWORD *)v33,
            *(_QWORD *)v34);
        }
      }
      else
      {
        Etw_CommandCompleteError(v25, a1, v21, v26);
      }
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(v21 + 40))(v21, v26, a2);
    }
  }
  return (char)v22;
}
