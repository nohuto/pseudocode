/*
 * XREFs of ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x18002BFA8
 * Callers:
 *     ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x18002BB10 (-ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z.c)
 *     ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18002BC40 (-s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x1800F4570 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     _lambda_a59b6e861c6f82dc6b81fe64ccea9a8e_::operator() @ 0x18035A840 (_lambda_a59b6e861c6f82dc6b81fe64ccea9a8e_--operator().c)
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x18035B720 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 * Callees:
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18002C1B0 (-Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByRef@$0BA@@@444444444@Z @ 0x18002CBA4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByRef@$0BA@@@U2@U2@U2@U.c)
 *     _Init_thread_footer @ 0x180112DC8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180112E30 (_Init_thread_header.c)
 */

__int64 __fastcall TabletModeControllerTelemetry::TabletModeCSMEvent_(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  DWORD TickCount; // eax
  DWORD v12; // edi
  int v13; // ebx
  DWORD v14; // esi
  __int64 result; // rax
  int v16; // r9d
  __int64 v17; // r8
  int v18; // [rsp+88h] [rbp-29h] BYREF
  int v19; // [rsp+8Ch] [rbp-25h] BYREF
  int v20; // [rsp+90h] [rbp-21h] BYREF
  int v21; // [rsp+94h] [rbp-1Dh] BYREF
  int v22; // [rsp+98h] [rbp-19h] BYREF
  int v23; // [rsp+9Ch] [rbp-15h] BYREF
  DWORD v24; // [rsp+A0h] [rbp-11h] BYREF
  DWORD v25; // [rsp+A4h] [rbp-Dh] BYREF
  int v26; // [rsp+A8h] [rbp-9h] BYREF
  _SYSTEMTIME *v27; // [rsp+B0h] [rbp-1h] BYREF
  __int64 v28; // [rsp+B8h] [rbp+7h] BYREF
  __int64 v29; // [rsp+F8h] [rbp+47h] BYREF

  v29 = a1;
  if ( `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EventCount == 1 )
  {
    GetSystemTime(&`TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartSystemTime);
    `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartTime = GetTickCount();
  }
  if ( __TSS0__1__TabletModeCSMEvent__TabletModeControllerTelemetry__QEAAXW4CSMState__0W4TabletModeState__1W4_TMCTRIGGER__W4SHELLMODE_TRIGGER_CONFIG__H_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
  {
    Init_thread_header(&__TSS0__1__TabletModeCSMEvent__TabletModeControllerTelemetry__QEAAXW4CSMState__0W4TabletModeState__1W4_TMCTRIGGER__W4SHELLMODE_TRIGGER_CONFIG__H_Z_4HA);
    if ( __TSS0__1__TabletModeCSMEvent__TabletModeControllerTelemetry__QEAAXW4CSMState__0W4TabletModeState__1W4_TMCTRIGGER__W4SHELLMODE_TRIGGER_CONFIG__H_Z_4HA == -1 )
    {
      `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::LastEventTime = GetTickCount();
      Init_thread_footer(&__TSS0__1__TabletModeCSMEvent__TabletModeControllerTelemetry__QEAAXW4CSMState__0W4TabletModeState__1W4_TMCTRIGGER__W4SHELLMODE_TRIGGER_CONFIG__H_Z_4HA);
    }
  }
  TickCount = GetTickCount();
  v12 = TickCount - `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::LastEventTime;
  v13 = TickCount;
  v14 = TickCount - `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartTime;
  result = (__int64)WindowManagementLogging::Provider();
  v17 = result;
  if ( *(_DWORD *)result > 5u )
  {
    result = 0x400000000000LL;
    if ( (*(_QWORD *)(v17 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v17 + 24) & 0x400000000000LL) == *(_QWORD *)(v17 + 24) )
    {
      LODWORD(v29) = a8;
      v18 = a7;
      v19 = a6;
      v21 = a5;
      v26 = `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EventCount;
      v20 = a4;
      v22 = a2;
      v23 = a3;
      v24 = v12;
      v25 = v14;
      v27 = &`TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartSystemTime;
      v28 = 0x1000000LL;
      result = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                 v17,
                 (unsigned int)&unk_1804784EB,
                 v17,
                 v16,
                 (__int64)&v28,
                 (__int64)&v26,
                 (__int64)&v27,
                 (__int64)&v25,
                 (__int64)&v24,
                 (__int64)&v23,
                 (__int64)&v22,
                 (__int64)&v21,
                 (__int64)&v20,
                 (__int64)&v19,
                 (__int64)&v18,
                 (__int64)&v29);
    }
  }
  ++`TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EventCount;
  `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::LastEventTime = v13;
  return result;
}
