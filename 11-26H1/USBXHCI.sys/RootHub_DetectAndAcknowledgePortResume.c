/*
 * XREFs of RootHub_DetectAndAcknowledgePortResume
 * Callers:
 *     Controller_WdfEvtDeviceD0EntryPostInterruptsEnabled
 *     RootHub_HandlePortStatusChangeEvent
 *     RootHub_WdfEvtTimerPortOperationPendingTimerDpc
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_HwVerifierBreakIfEnabled
 *     Feature_549875001__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_ReleaseReadModifyWriteLock
 *     RootHub_RestoreU1U2Timeouts
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_dDd
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

char __fastcall RootHub_DetectAndAcknowledgePortResume(__int64 a1, unsigned int a2, char a3)
{
  __int64 v6; // rax
  unsigned int v7; // edx
  unsigned int v9; // r13d
  __int64 v10; // r15
  __int64 v11; // rcx
  char v12; // r12
  __int64 v13; // r14
  __int64 v14; // rbx
  int Ulong; // eax
  int v16; // ebx
  char v17; // al
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned __int16 v21; // r13
  int v22; // ebx
  int v23; // eax
  int MessageGuid; // [rsp+20h] [rbp-78h]
  char v25[8]; // [rsp+28h] [rbp-70h]
  __int64 v26; // [rsp+40h] [rbp-58h]
  unsigned int *v27; // [rsp+B8h] [rbp+20h]

  if ( !(unsigned int)Feature_549875001__private_IsEnabledDeviceUsageNoInline() || a2 && a2 <= *(_DWORD *)(a1 + 16) )
  {
    v9 = a2 - 1;
    v10 = *(_QWORD *)(a1 + 48);
    v11 = a2 - 1;
    v12 = 0;
    v13 = 120 * v11;
    v14 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL);
    v26 = v14;
    v27 = (unsigned int *)(16 * v11 + *(_QWORD *)(a1 + 40));
    RootHub_AcquireReadModifyWriteLock(a1, a2 - 1);
    Ulong = XilRegister_ReadUlong(v14, v27);
    v16 = Ulong;
    if ( *(_BYTE *)(v13 + v10 + 13) == 3
      && (Ulong & 0x4001E0) == 0x400000
      && (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 736LL) & 0x80000) != 0 )
    {
      RootHub_RestoreU1U2Timeouts((_QWORD *)a1, a2);
    }
    if ( (v16 & 0x1E0) == 0x1E0 && (a3 || (v16 & 0x400000) != 0) )
    {
      v12 = 1;
      if ( *(_BYTE *)(v13 + v10 + 18) != 1 )
      {
        v17 = *(_BYTE *)(v13 + v10 + 13);
        *(_BYTE *)(v13 + v10 + 18) = 1;
        if ( v17 == 2 )
        {
          RootHub_ReleaseReadModifyWriteLock(a1, v9);
          if ( *(int *)(v13 + v10 + 48) <= 0 )
          {
            v21 = 50;
          }
          else
          {
            v21 = *(_WORD *)(v13 + v10 + 52);
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dDd(*(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL), v18, v19, v20, MessageGuid);
          }
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 2552))(
            WdfDriverGlobals,
            *(_QWORD *)(v13 + v10 + 40),
            -10000LL * v21);
          return v12;
        }
        if ( v17 == 3 )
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
              v16);
          }
          v22 = v16 & 0xE40C200 | 0x10000;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v25 = v22;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              4u,
              0xBu,
              0xD5u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              *(_QWORD *)v25);
          }
          XilRegister_WriteUlong(v26, v27, v22);
          v23 = XilRegister_ReadUlong(v26, v27);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v25 = v23;
            WPP_RECORDER_SF_D(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              4u,
              0xBu,
              0xD6u,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
              *(_QWORD *)v25);
          }
        }
      }
    }
    RootHub_ReleaseReadModifyWriteLock(a1, v9);
    return v12;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DD(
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
