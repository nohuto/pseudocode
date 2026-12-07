/*
 * XREFs of RootHub_DetectAndAcknowledgePortResume
 * Callers:
 *     Controller_WdfEvtDeviceD0EntryPostInterruptsEnabled
 *     RootHub_HandlePortStatusChangeEvent
 *     RootHub_WdfEvtTimerPortOperationPendingTimerDpc
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_HwVerifierBreakIfEnabled
 *     Feature_1019637049__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_ReleaseReadModifyWriteLock
 *     RootHub_RestoreU1U2Timeouts
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_dDd
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

char __fastcall RootHub_DetectAndAcknowledgePortResume(__int64 a1, unsigned int a2, char a3)
{
  __int64 v6; // rax
  unsigned int v7; // edx
  __int64 v9; // r13
  char v10; // r15
  __int64 v11; // rbx
  __int64 v12; // r14
  unsigned int *v13; // r13
  int Ulong; // eax
  int v15; // ebx
  char v16; // al
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned __int16 v20; // r12
  int v21; // ebx
  int v22; // eax
  int MessageGuid; // [rsp+20h] [rbp-48h]
  char v24[8]; // [rsp+28h] [rbp-40h]
  __int64 v25; // [rsp+88h] [rbp+20h]

  if ( !(unsigned int)Feature_1019637049__private_IsEnabledDeviceUsageNoInline() || a2 && a2 <= *(_DWORD *)(a1 + 16) )
  {
    v9 = a2 - 1;
    v10 = 0;
    v11 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL);
    v12 = *(_QWORD *)(a1 + 48) + 120 * v9;
    v13 = (unsigned int *)(*(_QWORD *)(a1 + 40) + 16 * v9);
    v25 = v11;
    RootHub_AcquireReadModifyWriteLock(a1, a2 - 1);
    Ulong = XilRegister_ReadUlong(v11, v13);
    v15 = Ulong;
    if ( *(_BYTE *)(v12 + 13) == 3 && (Ulong & 0x400000) != 0 && (Ulong & 0x1E0) == 0 )
    {
      if ( (*(_QWORD *)(*(_QWORD *)(a1 + 8) + 736LL) & 0x80000LL) != 0 )
      {
        RootHub_RestoreU1U2Timeouts((_QWORD *)a1, a2);
      }
    }
    else if ( (Ulong & 0x1E0) == 0x1E0 && (a3 || (Ulong & 0x400000) != 0) )
    {
      v10 = 1;
      if ( *(_BYTE *)(v12 + 18) != 1 )
      {
        v16 = *(_BYTE *)(v12 + 13);
        *(_BYTE *)(v12 + 18) = 1;
        if ( v16 == 2 )
        {
          RootHub_ReleaseReadModifyWriteLock(a1, a2 - 1);
          if ( *(int *)(v12 + 48) <= 0 )
          {
            v20 = 50;
          }
          else
          {
            v20 = *(_WORD *)(v12 + 52);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dDd(*(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL), v17, v18, v19, MessageGuid);
          }
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 2552))(
            WdfDriverGlobals,
            *(_QWORD *)(v12 + 40),
            -10000LL * v20);
          return v10;
        }
        if ( v16 == 3 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dD(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              3u,
              0xBu,
              0xD4u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              a2,
              v15);
          }
          v21 = v15 & 0xE40C200 | 0x10000;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v24 = v21;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              4u,
              0xBu,
              0xD5u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              *(_QWORD *)v24);
          }
          XilRegister_WriteUlong(v25, v13, v21);
          v22 = XilRegister_ReadUlong(v25, v13);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v24 = v22;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              4u,
              0xBu,
              0xD6u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              *(_QWORD *)v24);
          }
        }
      }
    }
    RootHub_ReleaseReadModifyWriteLock(a1, a2 - 1);
    return v10;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dd(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      2u,
      0xBu,
      0xD2u,
      (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
      a2,
      *(_DWORD *)(a1 + 16));
  }
  v6 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)(v6 + 644) == 1 )
  {
    v7 = *(unsigned __int16 *)(v6 + 652) | (*(unsigned __int16 *)(v6 + 648) << 16);
  }
  else
  {
    v7 = 0;
  }
  MicrosoftTelemetryAssertTriggeredArgsMsgKM(
    "USBXHCI.SYS",
    v7,
    a2,
    (__int64)"Invalid PortId when processing Port Resume");
  Controller_HwVerifierBreakIfEnabled(
    *(_QWORD *)(a1 + 8),
    0LL,
    0LL,
    0x40000000LL,
    "Invalid PortId when processing Port Resume",
    0LL,
    0LL);
  return 0;
}
