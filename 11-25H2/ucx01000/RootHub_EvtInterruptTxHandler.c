/*
 * XREFs of RootHub_EvtInterruptTxHandler @ 0x14000A670
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003650 (StateMachineEngine_EventAdd.c)
 *     WPP_RECORDER_SF_ @ 0x140015A8C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x140019258 (WPP_RECORDER_SF_qd.c)
 *     __security_check_cookie @ 0x1400244E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

void __fastcall RootHub_EvtInterruptTxHandler(__int64 a1, __int64 a2)
{
  char v3; // r14
  char v4; // bp
  int v5; // ebx
  __int64 v6; // r15
  __int64 v7; // rsi
  KIRQL v8; // r13
  int v9; // edx
  __int64 v10; // rbx
  __int64 v11; // rbx
  int v12; // esi
  int v13; // ebp
  KIRQL v14; // al
  KIRQL v15; // al
  _OWORD v16[2]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v17; // [rsp+60h] [rbp-48h]

  v3 = 1;
  v4 = 0;
  v5 = 0;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14002B9B8);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(v6 + 16),
         off_14002B938);
  v17 = 0LL;
  memset(v16, 0, sizeof(v16));
  LOWORD(v16[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    a2,
    v16);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 24));
  *(_BYTE *)(v6 + 64) = 0;
  if ( *(int *)(*((_QWORD *)&v16[0] + 1) + 16LL) < 0 && *(_WORD *)(v6 + 32) == *(_WORD *)(v6 + 34) )
  {
    v3 = 0;
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)()))(WdfFunctions_01015 + 3144))(
           WdfDriverGlobals,
           a2,
           RootHub_EvtInterruptTxCancel);
    if ( v5 < 0 )
      v4 = 1;
    else
      *(_QWORD *)(v6 + 72) = a2;
  }
  else
  {
    *(_WORD *)(v6 + 34) = *(_WORD *)(v6 + 32);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 24), v8);
  if ( v4 )
  {
LABEL_4:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        3,
        47,
        (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
        a2,
        v5);
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      a2,
      (unsigned int)v5);
    return;
  }
  if ( !v3 )
    return;
  v10 = *(_QWORD *)(v7 + 176);
  _InterlockedIncrement((volatile signed __int32 *)(v10 + 1004));
  if ( *(_BYTE *)(v10 + 1008) )
  {
    v13 = *(_DWORD *)(v10 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 1004), 0xFFFFFFFF) == 1 )
    {
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 992));
      if ( *(_BYTE *)(v10 + 1009) || v13 != *(_DWORD *)(v10 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 992), v14);
      }
      else
      {
        *(_BYTE *)(v10 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 992), v14);
        StateMachineEngine_EventAdd((_QWORD *)(v10 + 504), 0xEBE40031);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 4;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        3,
        46,
        (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids);
    }
    v5 = -1073741810;
    goto LABEL_4;
  }
  (*(void (__fastcall **)(_QWORD, __int64))(v7 + 88))(*(_QWORD *)(v7 + 8), a2);
  v11 = *(_QWORD *)(v7 + 176);
  v12 = *(_DWORD *)(v11 + 1000);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 1004), 0xFFFFFFFF) == 1 )
  {
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 992));
    if ( *(_BYTE *)(v11 + 1009) || v12 != *(_DWORD *)(v11 + 1000) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 992), v15);
    }
    else
    {
      *(_BYTE *)(v11 + 1009) = 1;
      KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 992), v15);
      StateMachineEngine_EventAdd((_QWORD *)(v11 + 504), 0xEBE40031);
    }
  }
}
