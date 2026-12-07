/*
 * XREFs of RootHub_HandlePortStatusChangeEvent
 * Callers:
 *     Interrupter_DeferredWorkProcessor
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_HwVerifierBreakIfEnabled
 *     Feature_1019637049__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_DetectAndAcknowledgePortResume
 *     RootHub_DumpPortData
 *     RootHub_HideInvalidDebugPortStatusAndChange
 *     RootHub_ReleaseReadModifyWriteLock
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dd
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

char __fastcall RootHub_HandlePortStatusChangeEvent(_QWORD *a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 *v3; // rdi
  __int64 *v6; // r12
  unsigned int v7; // edx
  unsigned int v8; // r13d
  __int64 v9; // r12
  unsigned int *v10; // r12
  int Ulong; // eax
  int v12; // ebx
  int v13; // eax
  char v15[8]; // [rsp+28h] [rbp-40h]
  __int64 v16; // [rsp+70h] [rbp+8h]

  v2 = *(unsigned __int8 *)(a2 + 3);
  v3 = a1 + 1;
  v16 = *(_QWORD *)(a1[1] + 88LL);
  if ( !(unsigned int)Feature_1019637049__private_IsEnabledDeviceUsageNoInline() )
  {
    v6 = v3;
LABEL_13:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*v3 + 72),
        4u,
        0xBu,
        0xD9u,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        v2);
      v3 = v6;
    }
    v8 = v2 - 1;
    v9 = 16LL * (v2 - 1);
    RootHub_DumpPortData((unsigned int *)(v9 + a1[5]), *v3);
    if ( RootHub_HideInvalidDebugPortStatusAndChange((__int64)a1, v2) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v15 = v2;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*v3 + 72),
          4u,
          0xBu,
          0xDAu,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
          *(_QWORD *)v15);
      }
      RootHub_AcquireReadModifyWriteLock((__int64)a1, v8);
      v10 = (unsigned int *)(a1[5] + v9);
      Ulong = XilRegister_ReadUlong(v16, v10);
      v12 = Ulong;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v15 = Ulong;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*v3 + 72),
          4u,
          0xBu,
          0xDBu,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
          *(_QWORD *)v15);
      }
      XilRegister_WriteUlong(v16, v10, v12 & 0xE00C200 | 0xFA0000);
      RootHub_ReleaseReadModifyWriteLock((__int64)a1, v8);
      v13 = XilRegister_ReadUlong(v16, v10);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v15 = v13;
        LOBYTE(v13) = WPP_RECORDER_SF_D(
                        *(PVOID *)(*v3 + 72),
                        4u,
                        0xBu,
                        0xDCu,
                        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                        *(_QWORD *)v15);
      }
    }
    else
    {
      LOBYTE(v13) = RootHub_DetectAndAcknowledgePortResume((__int64)a1, v2, 0);
      if ( !(_BYTE)v13 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(*v3 + 72),
            5u,
            0xBu,
            0xDDu,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
        }
        LOBYTE(v13) = ((__int64 (__fastcall *)(__int64, _QWORD))qword_140071E30)(UcxDriverGlobals, *a1);
      }
    }
    return v13;
  }
  if ( v2 )
  {
    if ( v2 <= *((_DWORD *)a1 + 4) )
    {
      v6 = a1 + 1;
      goto LABEL_13;
    }
    v3 = a1 + 1;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dd(
      *(PVOID *)(*v3 + 72),
      2u,
      0xBu,
      0xD7u,
      (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
      v2,
      *((_DWORD *)a1 + 4));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(*v3 + 72),
          5u,
          0xBu,
          0xD8u,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
      }
    }
  }
  ((void (__fastcall *)(__int64, _QWORD))qword_140071E30)(UcxDriverGlobals, *a1);
  if ( *(_DWORD *)(*v3 + 644) == 1 )
  {
    v7 = *(unsigned __int16 *)(*v3 + 652) | (*(unsigned __int16 *)(*v3 + 648) << 16);
  }
  else
  {
    v7 = 0;
  }
  MicrosoftTelemetryAssertTriggeredArgsMsgKM(
    "USBXHCI.SYS",
    v7,
    v2,
    (__int64)"Port Status Change Event received for an invalid PortId");
  LOBYTE(v13) = Controller_HwVerifierBreakIfEnabled(
                  *v3,
                  0LL,
                  0LL,
                  0x20000000LL,
                  "Port Status Change Event received for an invalid PortId",
                  0LL,
                  (__int128 *)a2);
  return v13;
}
