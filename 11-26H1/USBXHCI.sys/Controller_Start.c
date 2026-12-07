/*
 * XREFs of Controller_Start
 * Callers:
 *     Controller_InternalReset
 *     Controller_WdfEvtDeviceD0EntryPostInterruptsEnabled
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_DetectFrameMicroframeBoundary
 *     Controller_IsControllerAccessible
 *     Debug_FreAssertMsg
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     Register_GetExtendedTBCEnable
 *     Register_GetExtendedTBCTRBStatusEnable
 *     Register_GetExtendedTBCTRBStatusSupported
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_I
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall Controller_Start(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v4; // rcx
  unsigned int *v5; // r14
  unsigned int *v6; // r15
  int Ulong; // eax
  char v8; // bl
  _EX_TIMER *Timer; // rbp
  __int64 v10; // rcx
  int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // r8
  bool ExtendedTBCTRBStatusEnable; // al
  int v15; // r9d
  int v16; // r13d
  __int64 v17; // r8
  unsigned int i; // r14d
  int v19; // r14d
  unsigned int j; // r14d
  USHORT v21; // r9
  UCHAR v22; // dl
  __int64 v23; // rcx
  unsigned int *v24; // rbx
  int v25; // eax
  int Timeout; // [rsp+20h] [rbp-78h]
  _KEVENT CallbackContext[4]; // [rsp+30h] [rbp-68h] BYREF

  memset(CallbackContext, 0, 24);
  if ( *(_BYTE *)(a1 + 1161) && KeGetCurrentIrql() )
  {
    Debug_FreAssertMsg(
      "Code Path Requires Passive Level",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
      5611LL);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0x94u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
  }
  if ( !Controller_IsControllerAccessible(a1) )
  {
    return 0;
  }
  v4 = *(_QWORD *)(a1 + 88);
  v5 = *(unsigned int **)(v4 + 32);
  v6 = v5 + 1;
  Ulong = XilRegister_ReadUlong(v4, v5 + 1);
  v8 = Ulong;
  if ( Ulong == -1 )
  {
    return 0;
  }
  if ( (Ulong & 1) != 0 )
  {
    Timer = 0LL;
    XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 20LL), 2);
    XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), v5);
    *(_BYTE *)(a1 + 1173) = Register_GetExtendedTBCEnable(*(_QWORD *)(a1 + 88));
    *(_BYTE *)(a1 + 1174) = Register_GetExtendedTBCTRBStatusSupported(v10);
    ExtendedTBCTRBStatusEnable = Register_GetExtendedTBCTRBStatusEnable(v12, v11 != 0 ? 0x2000 : 0, v13);
    v16 = v15 | (ExtendedTBCTRBStatusEnable ? 0x8000 : 0);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0x96u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
    }
    KeQueryUnbiasedInterruptTime();
    XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), v5, v16);
    for ( i = 0; i < 0x32; ++i )
    {
      KeStallExecutionProcessor(0x64u);
      v8 = XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), v6);
      if ( (v8 & 1) == 0 )
      {
        KeQueryUnbiasedInterruptTime();
        break;
      }
    }
    if ( (v8 & 1) == 0 )
    {
      goto LABEL_16;
    }
    Timer = ExAllocateTimer(Controller_HighResTimerCompletion, CallbackContext, 4u);
    if ( !Timer )
    {
      return (unsigned int)-1073741670;
    }
    KeInitializeEvent(CallbackContext, SynchronizationEvent, 0);
    for ( j = 0; j < 7; ++j )
    {
      ExSetTimer(Timer, -50000LL, 0LL, 0LL);
      KeWaitForSingleObject(CallbackContext, Executive, 0, 0, 0LL);
      v8 = XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), v6);
      if ( (v8 & 1) == 0 )
      {
        KeQueryUnbiasedInterruptTime();
        break;
      }
    }
    if ( (v8 & 1) != 0 )
    {
      KeQueryUnbiasedInterruptTime();
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v21 = 151;
        v22 = 2;
LABEL_40:
        WPP_RECORDER_SF_I(*(PVOID *)(a1 + 72), v22, v17, v21, Timeout);
      }
    }
    else
    {
LABEL_16:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v21 = 152;
        v22 = 4;
        goto LABEL_40;
      }
    }
    DynamicLock_Acquire(*(_QWORD *)(a1 + 1240));
    ++*(_DWORD *)(a1 + 1248);
    v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 112))(
            WdfDriverGlobals,
            *(_QWORD *)(a1 + 1256));
    if ( v19 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64))(WdfFunctions_01033 + 1144))(
        WdfDriverGlobals,
        **(_QWORD **)(*(_QWORD *)(a1 + 128) + 40LL),
        Interrupter_ClearBusEdgeInformationRoutineWithIsrSync,
        a1 + 1232);
      v23 = *(_QWORD *)(a1 + 88);
      v24 = *(unsigned int **)(v23 + 32);
      v25 = XilRegister_ReadUlong(v23, v24);
      XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), v24, v25 | 0x400);
      *(_BYTE *)(a1 + 1232) = 1;
    }
    DynamicLock_Release(*(_QWORD *)(a1 + 1240));
    if ( v19 )
    {
      Controller_DetectFrameMicroframeBoundary(a1);
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 2552))(
      WdfDriverGlobals,
      *(_QWORD *)(a1 + 760),
      -50000000LL);
    v2 = 0;
    if ( Timer )
    {
      ExDeleteTimer(Timer, 0, 0, 0LL);
    }
    return v2;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0x95u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
  }
  return (unsigned int)-1073741630;
}
