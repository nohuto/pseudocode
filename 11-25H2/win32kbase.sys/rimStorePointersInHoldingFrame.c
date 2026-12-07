/*
 * XREFs of rimStorePointersInHoldingFrame
 * Callers:
 *     RIMCompletePointerDeviceFrame
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMCmActiveContactsBeginNoButton
 *     RIMCmActiveContactsEnd
 *     RIMCmActiveContactsNext
 *     RIMCmGetButtonContact
 *     rimFindHoldingFrame
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall rimStorePointersInHoldingFrame(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v4; // r15
  __int64 v6; // rdi
  __int64 v7; // rdx
  _QWORD *HoldingFrame; // rbx
  __int64 v9; // r8
  unsigned int v10; // ecx
  __int64 v11; // rax
  char v12; // bl
  char v13; // si
  __int64 active; // rax
  __int64 v16; // xmm1_8
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rsi
  _OWORD *v20; // r14
  _OWORD *v21; // rdx
  _OWORD *v22; // r14
  __int64 ButtonContact; // rsi
  _OWORD *v24; // rcx
  int v25; // r14d
  int v26; // r15d
  char v27; // bl
  char v28; // si
  __int64 v29; // rax
  __int64 UserSessionState; // rax
  __int128 v31; // [rsp+58h] [rbp-11h] BYREF
  __int64 v32; // [rsp+68h] [rbp-1h]
  __int64 v33; // [rsp+70h] [rbp+7h] BYREF
  int v34; // [rsp+78h] [rbp+Fh]
  __int64 v35; // [rsp+80h] [rbp+17h]

  v4 = *(_QWORD *)(a2 + 480);
  v6 = a3;
  HoldingFrame = rimFindHoldingFrame(a1, a2);
  if ( !(_DWORD)v9 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 640);
  }
  if ( !HoldingFrame )
  {
    return 0LL;
  }
  if ( !*((_DWORD *)HoldingFrame + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 647);
  }
  if ( *((_DWORD *)HoldingFrame + 11) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 648);
  }
  if ( *((_DWORD *)HoldingFrame + 10) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 649);
  }
  if ( HoldingFrame[9] )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 650);
  }
  if ( !(_DWORD)v6 || (v10 = 232 * v6, (unsigned __int64)(232 * v6) > 0xFFFFFFFF) || !v10 )
  {
    HoldingFrame[9] = 0LL;
    goto LABEL_17;
  }
  v11 = Win32AllocPoolZInitImpl(256LL, v10, 1701868370LL);
  HoldingFrame[9] = v11;
  if ( !v11 )
  {
LABEL_17:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v12 = 0;
    }
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v9);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(UserSessionState + 20520),
        4u,
        1u,
        0x2Eu,
        &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids);
    }
    return 0LL;
  }
  *((_DWORD *)HoldingFrame + 10) = v6;
  if ( *((_DWORD *)HoldingFrame + 11) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 661);
  }
  if ( a4 )
  {
    ButtonContact = RIMCmGetButtonContact(v4);
    if ( (*(_DWORD *)(ButtonContact + 32) & 2) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 667);
    }
    if ( (*(_DWORD *)(ButtonContact + 32) & 4) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 668);
    }
    if ( (*(_DWORD *)(ButtonContact + 2444) & 0x2000) != 0 )
    {
      if ( HoldingFrame[10] )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 671);
      }
      HoldingFrame[10] = HoldingFrame[9];
    }
    v24 = (_OWORD *)HoldingFrame[9];
    *v24 = *(_OWORD *)(ButtonContact + 2416);
    v24[1] = *(_OWORD *)(ButtonContact + 2432);
    v24[2] = *(_OWORD *)(ButtonContact + 2448);
    v24[3] = *(_OWORD *)(ButtonContact + 2464);
    v24[4] = *(_OWORD *)(ButtonContact + 2480);
    v24[5] = *(_OWORD *)(ButtonContact + 2496);
    v24[6] = *(_OWORD *)(ButtonContact + 2512);
    v24 += 8;
    *(v24 - 1) = *(_OWORD *)(ButtonContact + 2528);
    *v24 = *(_OWORD *)(ButtonContact + 2544);
    v24[1] = *(_OWORD *)(ButtonContact + 2560);
    v24[2] = *(_OWORD *)(ButtonContact + 2576);
    v24[3] = *(_OWORD *)(ButtonContact + 2592);
    v24[4] = *(_OWORD *)(ButtonContact + 2608);
    v24[5] = *(_OWORD *)(ButtonContact + 2624);
    *((_QWORD *)v24 + 12) = *(_QWORD *)(ButtonContact + 2640);
    *((_DWORD *)HoldingFrame + 11) = 1;
  }
  else
  {
    active = RIMCmActiveContactsBeginNoButton((__int64)&v33, v4);
    v16 = *(_QWORD *)(active + 16);
    v31 = *(_OWORD *)active;
    v32 = v16;
    while ( 1 )
    {
      RIMCmActiveContactsEnd((__int64)&v33, v4);
      v19 = v32;
      if ( (_QWORD)v31 == v33 && DWORD2(v31) == v34 && v32 == v35 )
      {
        break;
      }
      v20 = (_OWORD *)(v32 + 2400);
      if ( (*(_DWORD *)(v32 + 16) & 2) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 686);
      }
      if ( (*(_DWORD *)(v19 + 16) & 4) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 687);
      }
      if ( (*(_DWORD *)(v19 + 2348) & 1) != 0 )
      {
        if ( (*(_DWORD *)(v19 + 2428) & 0x2000) != 0 )
        {
          if ( HoldingFrame[10] )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 700);
          }
          HoldingFrame[10] = HoldingFrame[9] + 232LL * *((unsigned int *)HoldingFrame + 11);
        }
        v21 = (_OWORD *)(HoldingFrame[9] + 232LL * *((unsigned int *)HoldingFrame + 11));
        *v21 = *v20;
        v21[1] = *(_OWORD *)(v19 + 2416);
        v21[2] = *(_OWORD *)(v19 + 2432);
        v21[3] = *(_OWORD *)(v19 + 2448);
        v21[4] = *(_OWORD *)(v19 + 2464);
        v21[5] = *(_OWORD *)(v19 + 2480);
        v21[6] = *(_OWORD *)(v19 + 2496);
        v21 += 8;
        v22 = v20 + 8;
        *(v21 - 1) = *(_OWORD *)(v19 + 2512);
        *v21 = *v22;
        v21[1] = v22[1];
        v21[2] = v22[2];
        v21[3] = v22[3];
        v21[4] = v22[4];
        v21[5] = v22[5];
        *((_QWORD *)v21 + 12) = *((_QWORD *)v22 + 12);
        ++*((_DWORD *)HoldingFrame + 11);
      }
      RIMCmActiveContactsNext(v4, (__int64)&v31);
    }
  }
  v25 = *((_DWORD *)HoldingFrame + 11);
  v26 = *((_DWORD *)HoldingFrame + 10);
  if ( v25 != v26 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v27 = 0;
    }
    v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v17, v18);
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v27,
        v28,
        *(void **)(v29 + 20520),
        4u,
        1u,
        0x2Fu,
        &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids,
        v25,
        v26);
    }
    return 0LL;
  }
  return 1LL;
}
