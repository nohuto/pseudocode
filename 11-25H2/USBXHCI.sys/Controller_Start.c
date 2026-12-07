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
  __int64 v9; // rdx
  bool ExtendedTBCEnable; // al
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  bool ExtendedTBCTRBStatusEnable; // al
  int v19; // r10d
  char v20; // dl
  char v21; // r8
  int v22; // edi
  int v23; // eax
  int v24; // r9d
  unsigned int v25; // edi
  __int64 v26; // r8
  unsigned int i; // edi
  int v28; // r14d
  unsigned int j; // edi
  USHORT v31; // r9
  UCHAR v32; // dl
  __int64 v33; // rcx
  unsigned int *v34; // rbx
  int v35; // eax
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
        ExtendedTBCEnable = Register_GetExtendedTBCEnable(
                              *(_QWORD *)(a1 + 88),
                              v9,
                              *(unsigned int *)(*(_QWORD *)(a1 + 88) + 108LL),
                              *(unsigned int *)(*(_QWORD *)(a1 + 88) + 80LL));
        *(_BYTE *)(a1 + 1173) = ExtendedTBCEnable;
        *(_BYTE *)(a1 + 1174) = Register_GetExtendedTBCTRBStatusSupported(v11, ExtendedTBCEnable, v12, v13);
        ExtendedTBCTRBStatusEnable = Register_GetExtendedTBCTRBStatusEnable(v15, v14, v16, v17);
        v22 = ((v21 & 2 | (4 * (v20 & 1))) << 12) | (ExtendedTBCTRBStatusEnable ? 32773 : 5);
        v23 = v19 | 0x10000;
        if ( v24 != 3 )
        {
          v23 = v19;
        }
        v25 = v23 & 0xFFFF1FFF | v22;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0x96u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
        }
        KeQueryUnbiasedInterruptTime();
        XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), v5, v25);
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
            v31 = 151;
            v32 = 2;
LABEL_41:
            WPP_RECORDER_SF_I(*(PVOID *)(a1 + 72), v32, v26, v31, Timeout);
          }
        }
        else
        {
LABEL_16:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v31 = 152;
            v32 = 4;
            goto LABEL_41;
          }
        }
        DynamicLock_Acquire(*(_QWORD *)(a1 + 1240));
        ++*(_DWORD *)(a1 + 1248);
        v28 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 112))(
                WdfDriverGlobals,
                *(_QWORD *)(a1 + 1256));
        if ( v28 )
        {
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64))(WdfFunctions_01033
                                                                                                 + 1144))(
            WdfDriverGlobals,
            **(_QWORD **)(*(_QWORD *)(a1 + 128) + 40LL),
            Interrupter_ClearBusEdgeInformationRoutineWithIsrSync,
            a1 + 1232);
          v33 = *(_QWORD *)(a1 + 88);
          v34 = *(unsigned int **)(v33 + 32);
          v35 = XilRegister_ReadUlong(v33, v34);
          XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), v34, v35 | 0x400);
          *(_BYTE *)(a1 + 1232) = 1;
        }
        DynamicLock_Release(*(_QWORD *)(a1 + 1240));
        if ( v28 )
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
