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
  unsigned int v1; // esi
  _EX_TIMER *v3; // r15
  __int64 v4; // rcx
  unsigned int *v5; // r13
  unsigned int *v6; // r12
  int Ulong; // eax
  char v8; // bl
  __int64 v9; // rcx
  __int64 v10; // rcx
  bool ExtendedTBCTRBStatusEnable; // al
  int v12; // r10d
  char v13; // dl
  char v14; // r8
  int v15; // edi
  int v16; // eax
  int v17; // r9d
  unsigned int v18; // edi
  __int64 v19; // r8
  unsigned int i; // edi
  int v21; // r14d
  unsigned int j; // edi
  USHORT v24; // r9
  UCHAR v25; // dl
  __int64 v26; // rcx
  unsigned int *v27; // rbx
  int v28; // eax
  int Timeout; // [rsp+20h] [rbp-58h]
  _KEVENT CallbackContext; // [rsp+30h] [rbp-48h] BYREF

  v1 = 0;
  memset(&CallbackContext, 0, sizeof(CallbackContext));
  if ( *(_BYTE *)(a1 + 1161) && KeGetCurrentIrql() )
  {
    Debug_FreAssertMsg(
      "Code Path Requires Passive Level",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
      5611LL);
  }
  v3 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0x94u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
  }
  if ( Controller_IsControllerAccessible(a1) )
  {
    v4 = *(_QWORD *)(a1 + 88);
    v5 = *(unsigned int **)(v4 + 32);
    v6 = v5 + 1;
    Ulong = XilRegister_ReadUlong(v4, v5 + 1);
    v8 = Ulong;
    if ( Ulong != -1 )
    {
      if ( (Ulong & 1) != 0 )
      {
        XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 20LL), 2);
        XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), v5);
        *(_BYTE *)(a1 + 1173) = Register_GetExtendedTBCEnable(*(_QWORD *)(a1 + 88));
        *(_BYTE *)(a1 + 1174) = Register_GetExtendedTBCTRBStatusSupported(v9);
        ExtendedTBCTRBStatusEnable = Register_GetExtendedTBCTRBStatusEnable(v10);
        v15 = ((v14 & 2 | (4 * (v13 & 1))) << 12) | (ExtendedTBCTRBStatusEnable ? 32773 : 5);
        v16 = v12 | 0x10000;
        if ( v17 != 3 )
        {
          v16 = v12;
        }
        v18 = v16 & 0xFFFF1FFF | v15;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0x96u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
        }
        KeQueryUnbiasedInterruptTime();
        XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), v5, v18);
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
        v3 = ExAllocateTimer(Controller_HighResTimerCompletion, &CallbackContext, 4u);
        if ( !v3 )
        {
          return (unsigned int)-1073741670;
        }
        KeInitializeEvent(&CallbackContext, SynchronizationEvent, 0);
        for ( j = 0; j < 7; ++j )
        {
          ExSetTimer(v3, -50000LL, 0LL, 0LL);
          KeWaitForSingleObject(&CallbackContext, Executive, 0, 0, 0LL);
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
            v24 = 151;
            v25 = 2;
LABEL_41:
            WPP_RECORDER_SF_I(*(PVOID *)(a1 + 72), v25, v19, v24, Timeout);
          }
        }
        else
        {
LABEL_16:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v24 = 152;
            v25 = 4;
            goto LABEL_41;
          }
        }
        DynamicLock_Acquire(*(_QWORD *)(a1 + 1240));
        ++*(_DWORD *)(a1 + 1248);
        v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 112))(
                WdfDriverGlobals,
                *(_QWORD *)(a1 + 1256));
        if ( v21 )
        {
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64))(WdfFunctions_01033
                                                                                                 + 1144))(
            WdfDriverGlobals,
            **(_QWORD **)(*(_QWORD *)(a1 + 128) + 40LL),
            Interrupter_ClearBusEdgeInformationRoutineWithIsrSync,
            a1 + 1232);
          v26 = *(_QWORD *)(a1 + 88);
          v27 = *(unsigned int **)(v26 + 32);
          v28 = XilRegister_ReadUlong(v26, v27);
          XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), v27, v28 | 0x400);
          *(_BYTE *)(a1 + 1232) = 1;
        }
        DynamicLock_Release(*(_QWORD *)(a1 + 1240));
        if ( v21 )
        {
          Controller_DetectFrameMicroframeBoundary(a1);
        }
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 2552))(
          WdfDriverGlobals,
          *(_QWORD *)(a1 + 760),
          -50000000LL);
        if ( v3 )
        {
          ExDeleteTimer(v3, 0, 0, 0LL);
        }
        return v1;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0x95u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
      }
      return (unsigned int)-1073741630;
    }
  }
  return v1;
}
