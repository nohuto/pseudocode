/*
 * XREFs of FseWskSetupListeningSocket
 * Callers:
 *     FseWskOpStartListen
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_Servicing_FseUseAfterFreeFix__private_IsEnabledDeviceUsageNoInline
 *     FseFreeSocketOpContext
 *     WPP_SF_d
 *     WPP_SF_qq
 */

void __fastcall FseWskSetupListeningSocket(_WSK_PROVIDER_NPI *a1, _QWORD *a2)
{
  _IRP *v3; // rsi
  LONG *v4; // rbx
  KIRQL v6; // al
  KIRQL v7; // r15
  KIRQL v8; // dl
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v10; // rax
  int Status; // r9d
  __int64 Logger; // rcx
  unsigned __int16 v13; // dx
  PWSK_CLIENT Client; // rcx
  const WSK_PROVIDER_DISPATCH *Dispatch; // rax
  int v16; // eax
  __int64 *Information; // r15
  __int64 v18; // r13
  __int128 v19; // xmm0
  _IO_STACK_LOCATION *v20; // rax
  int v21; // r9d
  _IO_STACK_LOCATION *v22; // rax
  KIRQL v23; // si
  _KEVENT Event; // [rsp+60h] [rbp-39h] BYREF
  __int128 v25; // [rsp+78h] [rbp-21h] BYREF
  _WORD v26[10]; // [rsp+88h] [rbp-11h] BYREF
  GUID v27; // [rsp+9Ch] [rbp+3h]

  v3 = (_IRP *)a2[5];
  v4 = (LONG *)(a2[4] + 32LL);
  v25 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v6 = ExAcquireSpinLockExclusive(v4 + 3);
  v7 = v6;
  if ( *((_BYTE *)v4 + 9) )
  {
    if ( !(unsigned int)Feature_Servicing_FseUseAfterFreeFix__private_IsEnabledDeviceUsageNoInline() )
    {
      FseFreeSocketOpContext(a2);
      ExReleaseSpinLockExclusive(v4 + 3, v7);
      return;
    }
    v8 = v7;
LABEL_26:
    ExReleaseSpinLockExclusive(v4 + 3, v8);
    goto LABEL_27;
  }
  ExReleaseSpinLockExclusive(v4 + 3, v6);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( *(_QWORD *)v4 )
  {
    IoReuseIrp(v3, STATUS_UNSUCCESSFUL);
    CurrentStackLocation = v3->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)FseWskSyncIrpCompletionRoutine;
    CurrentStackLocation[-1].Context = &Event;
    CurrentStackLocation[-1].Control = -32;
    (*(void (__fastcall **)(_QWORD, _IRP *))(**(_QWORD **)v4 + 8LL))(*(_QWORD *)v4, v3);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    *(_QWORD *)v4 = 0LL;
    IoReuseIrp(v3, STATUS_UNSUCCESSFUL);
  }
  else
  {
    Client = a1->Client;
    *(_QWORD *)&v25 = &NPI_WSK_INTERFACE_ID;
    Dispatch = a1->Dispatch;
    DWORD2(v25) = 512;
    v16 = ((__int64 (__fastcall *)(PWSK_CLIENT, __int64, __int64, __int128 *, _QWORD, _QWORD, _QWORD, _QWORD))Dispatch->WskControlClient)(
            Client,
            7LL,
            16LL,
            &v25,
            0LL,
            0LL,
            0LL,
            0LL);
    if ( v16 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_27;
      }
      Logger = WPP_GLOBAL_Control->Logger;
      v13 = 10;
      Status = v16;
      goto LABEL_15;
    }
  }
  v10 = v3->Tail.Overlay.CurrentStackLocation;
  v10[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)FseWskSyncIrpCompletionRoutine;
  v10[-1].Context = &Event;
  v10[-1].Control = -32;
  ((void (__fastcall *)(PWSK_CLIENT, __int64, __int64, __int64, int, LONG *, __int64 (__fastcall **)(int, int, int, int, __int64, __int64, __int64), _QWORD, _QWORD, _QWORD, _IRP *))a1->Dispatch->WskSocket)(
    a1->Client,
    34LL,
    1LL,
    1LL,
    1,
    v4,
    &FseWskClientListenDispatch,
    0LL,
    0LL,
    0LL,
    v3);
  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  Status = v3->IoStatus.Status;
  if ( Status >= 0 )
  {
    Information = (__int64 *)v3->IoStatus.Information;
    v18 = *Information;
    memset(&v26[1], 0, 18);
    v26[0] = 34;
    v19 = *(_OWORD *)(*((_QWORD *)gPtClientGlobals + 14) + 24LL);
    v27 = GUID_PORTTRACKER_SERVICE_ID;
    *(_OWORD *)&v26[2] = v19;
    IoReuseIrp(v3, STATUS_UNSUCCESSFUL);
    v20 = v3->Tail.Overlay.CurrentStackLocation;
    v20[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)FseWskSyncIrpCompletionRoutine;
    v20[-1].Context = &Event;
    v20[-1].Control = -32;
    (*(void (__fastcall **)(__int64 *, _WORD *, _QWORD, _IRP *))(v18 + 16))(Information, v26, 0LL, v3);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v21 = v3->IoStatus.Status;
    if ( v21 < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_d2322c018c7f3137425e852d3ea8800a_Traceguids, v21);
      }
      if ( Information )
      {
        *((_BYTE *)v4 + 8) = 1;
        IoReuseIrp(v3, STATUS_UNSUCCESSFUL);
        v22 = v3->Tail.Overlay.CurrentStackLocation;
        v22[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)FseWskSyncIrpCompletionRoutine;
        v22[-1].Context = &Event;
        v22[-1].Control = -32;
        (*(void (__fastcall **)(__int64 *, _IRP *))(v18 + 8))(Information, v3);
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      }
      goto LABEL_27;
    }
    v23 = ExAcquireSpinLockExclusive(v4 + 3);
    *(_QWORD *)v4 = Information;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_d2322c018c7f3137425e852d3ea8800a_Traceguids, v4, a2);
    }
    v8 = v23;
    goto LABEL_26;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
  {
    goto LABEL_27;
  }
  Logger = WPP_GLOBAL_Control->Logger;
  v13 = 11;
LABEL_15:
  WPP_SF_d(Logger, v13, (__int64)&WPP_d2322c018c7f3137425e852d3ea8800a_Traceguids, Status);
LABEL_27:
  FseFreeSocketOpContext(a2);
}
