/*
 * XREFs of rimAbSuppressLowerRankActivityInFrame
 * Callers:
 *     RIMAbArbitratePointerDeviceFrame
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimAbIsContactSuppressedByDeviceDeadzones
 *     rimAbIsPointerSuppressedByGlobalPenDeadzone
 *     rimAbIsPointerSuppressedByOtherActiveDevicesContacts
 *     rimAbShouldButtonContactBeSuppressed
 *     RIMCmActiveContactsBeginNoButton
 *     RIMCmActiveContactsEnd
 *     RIMCmActiveContactsNext
 *     RIMCmAddContactSuppressionReasons
 *     RIMCmGetButtonContact
 *     RIMCmIsContactDeliveringAnyData
 *     RIMInsertSimulatedContactEndStateInFrame
 *     RIMResetPointerDevicePrimaryContact
 *     RIMSetContactEndState
 *     RIMUpdatePrimaryDevice
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dDD
 */

void __fastcall rimAbSuppressLowerRankActivityInFrame(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  __int64 v3; // rsi
  int v4; // r12d
  unsigned __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 active; // rax
  __int64 v10; // xmm1_8
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // r15
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8
  char v19; // r12
  char v20; // r13
  __int64 UserSessionState; // rax
  char v22; // r12
  char v23; // r13
  __int64 v24; // rax
  __int64 v25; // r8
  char v26; // bl
  unsigned int *ButtonContact; // rsi
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // r8
  char v31; // di
  __int64 v32; // rax
  __int64 v33; // [rsp+28h] [rbp-71h]
  __int64 v34; // [rsp+60h] [rbp-39h]
  unsigned __int64 v35; // [rsp+68h] [rbp-31h]
  LARGE_INTEGER PerformanceCounter; // [rsp+70h] [rbp-29h]
  __int128 v37; // [rsp+78h] [rbp-21h] BYREF
  __int64 v38; // [rsp+88h] [rbp-11h]
  __int64 v39; // [rsp+90h] [rbp-9h] BYREF
  int v40; // [rsp+98h] [rbp-1h]
  __int64 v41; // [rsp+A0h] [rbp+7h]
  int v43; // [rsp+118h] [rbp+7Fh]

  v2 = *(_QWORD *)(a2 + 880);
  v3 = a1;
  v34 = v2;
  v4 = 0;
  v43 = *(_DWORD *)(a2 + 852);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v6 = 500 * gliQpcFreq.QuadPart / 0x3E8uLL;
  v35 = v6;
  if ( !*(_DWORD *)(W32GetUserSessionState(
                      v7,
                      ((unsigned __int64)(500 * gliQpcFreq.QuadPart) * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64,
                      v8)
                  + 236) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 858);
  }
  active = RIMCmActiveContactsBeginNoButton((__int64)&v39, a2);
  v10 = *(_QWORD *)(active + 16);
  v37 = *(_OWORD *)active;
  v38 = v10;
  while ( 1 )
  {
    RIMCmActiveContactsEnd((__int64)&v39, a2);
    if ( (_QWORD)v37 == v39 && DWORD2(v37) == v40 && v38 == v41 )
    {
      break;
    }
    v13 = *(_DWORD *)(v38 + 16);
    v14 = v38 - 16;
    if ( (v13 & 2) == 0 )
    {
      __int2c();
    }
    if ( (v13 & 4) != 0 )
    {
      __int2c();
    }
    if ( (*(_DWORD *)(v14 + 2364) & 1) != 0 && (*(_DWORD *)(v14 + 2444) & 2) != 0 )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(2LL, v11, v12) + 236) != 3
        || (unsigned int)(*(_DWORD *)(a2 + 24) - 1) > 3
        || (v15 = *(_QWORD *)(v14 + 56), PerformanceCounter.QuadPart <= v15 + v6)
        || !v15 )
      {
        if ( (unsigned int)rimAbIsPointerSuppressedByGlobalPenDeadzone(
                             v3,
                             a2,
                             (const struct tagPOINTER_INFO *)(v14 + 2432))
          || (unsigned int)rimAbIsPointerSuppressedByOtherActiveDevicesContacts(
                             v3,
                             a2,
                             (struct tagPOINTER_INFO *)(v14 + 2432))
          || (unsigned int)rimAbIsContactSuppressedByDeviceDeadzones(a2, (POINT *)v14, v16) )
        {
          RIMCmAddContactSuppressionReasons(a2, (unsigned int *)v14, 1u);
          if ( (unsigned int)RIMCmIsContactDeliveringAnyData(v14) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v19 = 0;
            }
            v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v17, v18);
              WPP_RECORDER_AND_TRACE_SF_dDD(
                WPP_GLOBAL_Control->Logger,
                v19,
                v20,
                *(void **)(UserSessionState + 20520),
                4u,
                v33,
                0x19u,
                (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
              v6 = v35;
              v3 = a1;
            }
            v2 = v34;
            RIMSetContactEndState(a2, v14, v34, v43, 1);
          }
          else
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v22 = 0;
            }
            v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v17, v18);
              WPP_RECORDER_AND_TRACE_SF_dDD(
                WPP_GLOBAL_Control->Logger,
                v22,
                v23,
                *(void **)(v24 + 20520),
                4u,
                v33,
                0x1Au,
                (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
              v6 = v35;
              v3 = a1;
            }
            *(_DWORD *)(v14 + 2364) &= ~1u;
            if ( (*(_DWORD *)(v14 + 32) & 8) != 0 )
            {
              if ( *(_QWORD *)(a2 + 1032) != v14 )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 941);
              }
              RIMResetPointerDevicePrimaryContact(a2);
              if ( (*(_DWORD *)(a2 + 368) & 1) != 0 )
              {
                if ( *(_QWORD *)(v3 + 480) != a2 )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 946);
                }
                RIMUpdatePrimaryDevice(v3, 0LL, v25);
              }
            }
            v2 = v34;
          }
          v4 = 1;
        }
      }
    }
    RIMCmActiveContactsNext(a2, (__int64)&v37);
  }
  v26 = 0;
  if ( (unsigned int)rimAbShouldButtonContactBeSuppressed(v3, a2, v4) )
  {
    ButtonContact = (unsigned int *)RIMCmGetButtonContact(a2);
    RIMCmAddContactSuppressionReasons(v28, ButtonContact, 1u);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v29 = WPP_GLOBAL_Control->Flags[0];
      if ( (v29 & 1) != 0 )
      {
        v26 = WPP_GLOBAL_Control->Level >= 4u;
      }
    }
    v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v32 = W32GetUserSessionState(v29, WPP_GLOBAL_Control, v30);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v26,
        v31,
        *(void **)(v32 + 20520),
        4u,
        1u,
        0x1Bu,
        (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
    }
    RIMInsertSimulatedContactEndStateInFrame(a1, *(_QWORD *)(a2 + 16), ButtonContact, v2, v43, 1);
  }
}
