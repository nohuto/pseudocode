/*
 * XREFs of rimAbSuppressLowerRankActivityForFrame
 * Callers:
 *     RIMAbArbitratePointerDeviceFrame
 * Callees:
 *     ??9tagLIST_TABLE_ITERATOR@@QEBA_NAEBU0@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAbandonPointerDeviceFrame
 *     rimAbIsPointerSuppressedByOtherDeviceContacts
 *     rimAbShouldButtonContactBeSuppressed
 *     RIMCmActiveContactsBeginNoButton
 *     RIMCmActiveContactsEnd
 *     RIMCmActiveContactsNext
 *     RIMCmAddContactSuppressionReasons
 *     RIMCmGetButtonContact
 *     RIMCmIsContactDeliveringAnyData
 *     RIMCompletePointerDeviceFrame
 *     RIMGetPointerInputType
 *     RIMInsertSimulatedContactEndStateInFrame
 *     RIMInsertSimulatedKeepAliveStateForActiveContacts
 *     RIMStartPointerDeviceFrame
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dDD
 */

__int64 __fastcall rimAbSuppressLowerRankActivityForFrame(struct RawInputManagerObject *a1, __int64 a2, __int64 a3)
{
  int v6; // edi
  unsigned int v7; // r12d
  __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 active; // rax
  __int64 v18; // xmm1_8
  __int64 v19; // r15
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  char v26; // al
  _UNKNOWN **v27; // rcx
  __int64 UserSessionState; // rax
  unsigned int *ButtonContact; // rsi
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // r8
  char v35; // bl
  char v36; // di
  __int64 v37; // rax
  char v38; // bl
  char v39; // di
  __int64 v40; // rax
  char v41; // bl
  char v42; // di
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // r8
  char v46; // bl
  char v47; // di
  __int64 v48; // rax
  __int64 v50; // [rsp+28h] [rbp-81h]
  int v51; // [rsp+60h] [rbp-49h]
  int v52; // [rsp+64h] [rbp-45h]
  LARGE_INTEGER PerformanceCounter; // [rsp+68h] [rbp-41h]
  __int64 v54; // [rsp+70h] [rbp-39h]
  unsigned __int64 v55; // [rsp+78h] [rbp-31h]
  __int128 v56; // [rsp+80h] [rbp-29h] BYREF
  __int64 v57; // [rsp+90h] [rbp-19h]
  __int128 v58; // [rsp+98h] [rbp-11h] BYREF
  __int64 v59; // [rsp+A8h] [rbp-1h]
  __int128 v60; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v61; // [rsp+C0h] [rbp+17h]
  char v62; // [rsp+118h] [rbp+6Fh]
  char v64; // [rsp+128h] [rbp+7Fh]

  v52 = 0;
  v6 = 0;
  v7 = 1;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v8 = ((unsigned __int64)(500 * gliQpcFreq.QuadPart) * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v54 = *(_QWORD *)(a2 + 880) + 1LL;
  v51 = *(_DWORD *)(a2 + 852) + 1;
  v9 = (v8 + ((unsigned __int64)(500 * gliQpcFreq.QuadPart - v8) >> 1)) >> 9;
  v55 = v9;
  if ( !*(_DWORD *)(W32GetUserSessionState(v10, v8, v11) + 236) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 556);
  }
  v14 = RIMGetPointerInputType(a2, v12, v13);
  if ( v14 != (unsigned int)RIMGetPointerInputType(a3, v15, v16) )
  {
    active = RIMCmActiveContactsBeginNoButton((__int64)&v58, a2);
    v18 = *(_QWORD *)(active + 16);
    v56 = *(_OWORD *)active;
    v57 = v18;
    while ( 1 )
    {
      RIMCmActiveContactsEnd((__int64)&v60, a2);
      v58 = v60;
      v59 = v61;
      if ( !tagLIST_TABLE_ITERATOR::operator!=((__int64)&v56, (__int64)&v58) )
      {
        break;
      }
      v19 = v57 - 16;
      if ( (*(_DWORD *)(v57 - 16 + 32) & 2) == 0 )
      {
        __int2c();
      }
      if ( (unsigned int)RIMCmIsContactDeliveringAnyData(v57 - 16) )
      {
        if ( *(_DWORD *)(W32GetUserSessionState(v21, v20, v22) + 236) != 3
          || (unsigned int)(*(_DWORD *)(a2 + 24) - 1) > 3
          || (v23 = *(_QWORD *)(v19 + 56), PerformanceCounter.QuadPart <= v23 + v9)
          || !v23 )
        {
          if ( (unsigned int)rimAbIsPointerSuppressedByOtherDeviceContacts(
                               (struct tagPOINTER_INFO *)(v19 + 2712),
                               a2,
                               a3,
                               0) )
          {
            if ( !v6 )
            {
              RIMAbandonPointerDeviceFrame(a1, *(_QWORD *)(a2 + 16));
              if ( !(unsigned int)RIMStartPointerDeviceFrame(
                                    (__int64)a1,
                                    *(const struct RIMDEV **)(a2 + 16),
                                    PerformanceCounter.QuadPart) )
              {
                return 0;
              }
              v52 = 1;
            }
            RIMCmAddContactSuppressionReasons(a2, (unsigned int *)v19, 1u);
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v26 = 0;
            }
            v27 = &WPP_RECORDER_INITIALIZED;
            v62 = v26;
            v64 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v27) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              UserSessionState = W32GetUserSessionState(v27, v24, v25);
              WPP_RECORDER_AND_TRACE_SF_dDD(
                WPP_GLOBAL_Control->Logger,
                v62,
                v64,
                *(void **)(UserSessionState + 20520),
                4u,
                v50,
                0x10u,
                (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
              v9 = v55;
            }
            RIMInsertSimulatedContactEndStateInFrame((__int64)a1, *(_QWORD *)(a2 + 16), (_DWORD *)v19, v54, v51, 1);
            v6 = v52;
          }
        }
      }
      RIMCmActiveContactsNext(a2, (__int64)&v56);
    }
    if ( (unsigned int)rimAbShouldButtonContactBeSuppressed((__int64)a1, a2, v6) )
    {
      ButtonContact = (unsigned int *)RIMCmGetButtonContact(a2);
      RIMCmAddContactSuppressionReasons(v30, ButtonContact, 1u);
      if ( v6 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v41 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v41 = 0;
        }
        v42 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v41 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v31, v32);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v41,
            v42,
            *(void **)(v43 + 20520),
            4u,
            1u,
            0x13u,
            (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
        }
      }
      else
      {
        RIMAbandonPointerDeviceFrame(a1, *(_QWORD *)(a2 + 16));
        if ( !(unsigned int)RIMStartPointerDeviceFrame(
                              (__int64)a1,
                              *(const struct RIMDEV **)(a2 + 16),
                              PerformanceCounter.QuadPart) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v35 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v35 = 0;
          }
          v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v33, v34);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v35,
              v36,
              *(void **)(v37 + 20520),
              4u,
              1u,
              0x11u,
              (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
          }
          return 0;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v38 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v38 = 0;
        }
        v39 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v38 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v40 = W32GetUserSessionState(WPP_GLOBAL_Control, v33, v34);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v38,
            v39,
            *(void **)(v40 + 20520),
            4u,
            1u,
            0x12u,
            (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
        }
        RIMInsertSimulatedContactEndStateInFrame((__int64)a1, *(_QWORD *)(a2 + 16), ButtonContact, v54, v51, 1);
      }
    }
    else if ( !v6 )
    {
      return v7;
    }
    RIMInsertSimulatedKeepAliveStateForActiveContacts((__int64)a1, *(_QWORD *)(a2 + 16), v54, v51);
    v7 = RIMCompletePointerDeviceFrame(a1, *(_QWORD *)(a2 + 16), 5u);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v44 = WPP_GLOBAL_Control->Flags[0], (v44 & 1) == 0)
      || (v46 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v46 = 0;
    }
    v47 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v46 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v48 = W32GetUserSessionState(v44, WPP_GLOBAL_Control, v45);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v46,
        v47,
        *(void **)(v48 + 20520),
        4u,
        1u,
        0x14u,
        (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids,
        v7);
    }
  }
  return v7;
}
