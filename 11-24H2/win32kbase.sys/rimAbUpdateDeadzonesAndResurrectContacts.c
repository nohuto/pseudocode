/*
 * XREFs of rimAbUpdateDeadzonesAndResurrectContacts
 * Callers:
 *     RIMAbArbitratePointerDeviceFrame
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimAbCreateGlobalPenDeadzone
 *     rimAbIsPointerSuppressedByOtherActiveDevicesContacts
 *     rimAbIsPointInGlobalPenDeadzone
 *     rimAbRemoveGlobalPenDeadzone
 *     RIMCmActiveContactsBegin
 *     RIMCmActiveContactsEnd
 *     RIMCmActiveContactsNext
 *     RIMCmIsContactDeliveringPointerData
 *     RIMCmIsContactSuppressed
 *     RIMCmIsContactSuppressedByArbitrationOnly
 *     RIMCmIsSuppressedContactMarkedForDelivery
 *     RIMCmRemoveContactSuppressionReasons
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dDD
 */

__int64 __fastcall rimAbUpdateDeadzonesAndResurrectContacts(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r13
  __int64 v4; // rbx
  __int64 v5; // r15
  __int64 *v6; // rax
  __int64 v7; // xmm1_8
  __int64 active; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int128 v11; // xmm1
  __int64 v12; // xmm0_8
  __int64 v13; // rax
  __int64 result; // rax
  __int64 v15; // r14
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // r8
  char v19; // bl
  char v20; // di
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // r8
  char v27; // bl
  char v28; // di
  __int64 UserSessionState; // rax
  int v30; // ecx
  int v31; // ebx
  char v32; // di
  __int64 v33; // rax
  char v34; // r15
  char v35; // r12
  __int64 v36; // rax
  __int64 v37; // [rsp+28h] [rbp-91h]
  __int128 v38; // [rsp+80h] [rbp-39h] BYREF
  __int64 v39; // [rsp+90h] [rbp-29h]
  __int128 v40; // [rsp+98h] [rbp-21h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-11h]
  char v42[96]; // [rsp+B0h] [rbp-9h] BYREF

  v3 = *(_QWORD *)(a2 + 480);
  v4 = a2;
  v5 = a1;
  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 236) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 715);
  }
  v6 = RIMCmActiveContactsBegin((__int64 *)&v40, v3);
  v7 = v6[2];
  v38 = *(_OWORD *)v6;
  v39 = v7;
  while ( 1 )
  {
    active = RIMCmActiveContactsEnd((__int64)v42, v3);
    v11 = *(_OWORD *)active;
    v12 = *(_QWORD *)(active + 16);
    v13 = *(_QWORD *)active;
    v41 = v12;
    v40 = v11;
    if ( (_QWORD)v38 == v13 )
    {
      result = DWORD2(v40);
      if ( DWORD2(v38) == DWORD2(v40) && v39 == v41 )
      {
        return result;
      }
    }
    v15 = v39 - 16;
    if ( (*(_DWORD *)(v39 + 16) & 2) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 729);
    }
    if ( (*(_DWORD *)(v15 + 2364) & 1) == 0 )
    {
      goto LABEL_27;
    }
    v16 = *(_DWORD *)(v3 + 24);
    if ( (unsigned int)(v16 - 5) <= 1 )
    {
      if ( (*(_DWORD *)(v15 + 32) & 4) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 740);
      }
      if ( (*(_DWORD *)(v15 + 2444) & 2) != 0 )
      {
        if ( *(_DWORD *)(v5 + 492) )
        {
          rimAbRemoveGlobalPenDeadzone(v5, v9, v10);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v27 = 0;
          }
          v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v25, v26);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v27,
              v28,
              *(void **)(UserSessionState + 20520),
              4u,
              1u,
              0x15u,
              (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
          }
        }
      }
      else
      {
        rimAbCreateGlobalPenDeadzone(v5, (_OWORD *)(v3 + 156), (_OWORD *)(v15 + 2432));
      }
    }
    else if ( (unsigned int)(v16 - 1) <= 3 )
    {
      if ( (*(_DWORD *)(v15 + 32) & 4) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 761);
      }
      if ( (unsigned int)rimAbIsPointInGlobalPenDeadzone(
                           v5,
                           (const struct DEVICE_OUTPUT_CONFIG *)(*(_QWORD *)(v4 + 480) + 156LL),
                           (const struct tagPOINTER_INFO *)(v15 + 2432)) )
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
          v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v17, v18);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v19,
            v20,
            *(void **)(v21 + 20520),
            4u,
            1u,
            0x16u,
            (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
        }
        if ( !*(_DWORD *)(v5 + 492) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 771);
        }
        *(_DWORD *)(v5 + 704) = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) + 250;
      }
    }
    if ( (unsigned int)RIMCmIsContactSuppressedByArbitrationOnly(v15) )
    {
      v30 = *(_DWORD *)(v15 + 2444);
      v31 = 0;
      if ( (v30 & 2) == 0 )
      {
        if ( (unsigned int)RIMCmIsContactDeliveringPointerData(v15) && (*(_DWORD *)(v15 + 32) & 4) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 809);
        }
LABEL_62:
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v34 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v34 = 0;
        }
        v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v22, v24);
          WPP_RECORDER_AND_TRACE_SF_dDD(
            WPP_GLOBAL_Control->Logger,
            v34,
            v35,
            *(void **)(v36 + 20520),
            4u,
            v37,
            0x18u,
            (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
        }
        if ( (unsigned int)RIMCmIsContactDeliveringPointerData(v15) && (*(_DWORD *)(v15 + 32) & 4) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 825);
        }
        v5 = a1;
LABEL_76:
        *(_DWORD *)(v15 + 2364) &= ~1u;
        goto LABEL_27;
      }
      if ( (unsigned int)(*(_DWORD *)(v3 + 24) - 5) <= 1 )
      {
        if ( (v30 & 4) != 0 )
        {
          goto LABEL_55;
        }
        if ( (*(_DWORD *)(v15 + 32) & 4) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 795);
        }
        if ( !(unsigned int)rimAbIsPointerSuppressedByOtherActiveDevicesContacts(
                              v5,
                              v3,
                              (struct tagPOINTER_INFO *)(v15 + 2432)) )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            LOBYTE(v31) = 1;
          }
          v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( (_BYTE)v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v22, v24);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v31,
              v32,
              *(void **)(v33 + 20520),
              4u,
              1u,
              0x17u,
              (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
          }
LABEL_55:
          v31 = 1;
        }
      }
      if ( !v31 )
      {
        goto LABEL_62;
      }
      RIMCmRemoveContactSuppressionReasons(v3, (_DWORD *)v15, 1u);
      if ( (unsigned int)RIMCmIsContactSuppressed(v15) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 815);
      }
      goto LABEL_27;
    }
    if ( (unsigned int)RIMCmIsContactSuppressed(v23)
      && !(unsigned int)RIMCmIsContactDeliveringPointerData(v15)
      && !(unsigned int)RIMCmIsSuppressedContactMarkedForDelivery(v15) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 839);
      goto LABEL_76;
    }
LABEL_27:
    RIMCmActiveContactsNext(v3, (__int64)&v38);
    v4 = a2;
  }
}
