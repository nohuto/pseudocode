/*
 * XREFs of RootHub_HandlePortStatusChangeEvent
 * Callers:
 *     Interrupter_DeferredWorkProcessor
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_HwVerifierBreakIfEnabled
 *     Feature_549875001__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_DetectAndAcknowledgePortResume
 *     RootHub_DumpPortData
 *     RootHub_HideInvalidDebugPortStatusAndChange
 *     RootHub_ReleaseReadModifyWriteLock
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

char __fastcall RootHub_HandlePortStatusChangeEvent(_QWORD *a1, __int64 a2)
{
  unsigned __int8 v3; // si
  __int64 v5; // r13
  unsigned int v6; // r12d
  __int64 v7; // r15
  unsigned int *v8; // r15
  int Ulong; // eax
  int v10; // ebx
  int v11; // eax
  __int64 v12; // rax
  unsigned int v13; // edx
  char v15[8]; // [rsp+28h] [rbp-60h]

  v3 = *(_BYTE *)(a2 + 3);
  v5 = *(_QWORD *)(a1[1] + 88LL);
  if ( (unsigned int)Feature_549875001__private_IsEnabledDeviceUsageNoInline()
    && (!v3 || (unsigned int)v3 > *((_DWORD *)a1 + 4)) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DD(
        *(PVOID *)(a1[1] + 72LL),
        2u,
        0xBu,
        0xD7u,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        v3,
        *((_DWORD *)a1 + 4));
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(a1[1] + 72LL),
            5u,
            0xBu,
            0xD8u,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
        }
      }
    }
    ((void (__fastcall *)(__int64, _QWORD))qword_140070D10)(UcxDriverGlobals, *a1);
    v12 = a1[1];
    if ( *(_DWORD *)(v12 + 644) == 1 )
    {
      v13 = *(unsigned __int16 *)(v12 + 652) | (*(unsigned __int16 *)(v12 + 648) << 16);
    }
    else
    {
      v13 = 0;
    }
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      "USBXHCI.SYS",
      v13,
      v3,
      (__int64)"Port Status Change Event received for an invalid PortId");
    LOBYTE(v11) = Controller_HwVerifierBreakIfEnabled(
                    a1[1],
                    0LL,
                    0LL,
                    0x20000000LL,
                    "Port Status Change Event received for an invalid PortId",
                    0LL,
                    (_OWORD *)a2);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xD9u,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        v3);
    }
    v6 = v3 - 1;
    v7 = 16LL * v6;
    RootHub_DumpPortData((unsigned int *)(v7 + a1[5]), a1[1]);
    if ( RootHub_HideInvalidDebugPortStatusAndChange((__int64)a1, v3) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v15 = v3;
        WPP_RECORDER_SF_D(
          *(PVOID *)(a1[1] + 72LL),
          4u,
          0xBu,
          0xDAu,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
          *(_QWORD *)v15);
      }
      RootHub_AcquireReadModifyWriteLock((__int64)a1, v6);
      v8 = (unsigned int *)(a1[5] + v7);
      Ulong = XilRegister_ReadUlong(v5, v8);
      v10 = Ulong;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v15 = Ulong;
        WPP_RECORDER_SF_D(
          *(PVOID *)(a1[1] + 72LL),
          4u,
          0xBu,
          0xDBu,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
          *(_QWORD *)v15);
      }
      XilRegister_WriteUlong(v5, v8, v10 & 0xE00C200 | 0xFA0000);
      RootHub_ReleaseReadModifyWriteLock((__int64)a1, v6);
      v11 = XilRegister_ReadUlong(v5, v8);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v15 = v11;
        LOBYTE(v11) = WPP_RECORDER_SF_D(
                        *(PVOID *)(a1[1] + 72LL),
                        4u,
                        0xBu,
                        0xDCu,
                        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                        *(_QWORD *)v15);
      }
    }
    else
    {
      LOBYTE(v11) = RootHub_DetectAndAcknowledgePortResume((__int64)a1, v3, 0);
      if ( !(_BYTE)v11 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(a1[1] + 72LL),
            5u,
            0xBu,
            0xDDu,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
        }
        LOBYTE(v11) = ((__int64 (__fastcall *)(__int64, _QWORD))qword_140070D10)(UcxDriverGlobals, *a1);
      }
    }
  }
  return v11;
}
