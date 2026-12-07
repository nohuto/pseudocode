/*
 * XREFs of RIMIDEInjectMouseFromMouseInputStruct
 * Callers:
 *     NtUserInjectMouseInput
 * Callees:
 *     ?InjectInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4InputTracing_RimInjectionSource@@K@Z
 *     __security_check_cookie
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIDEBuildButtonFlagsFromRawButtonsAndMouseInputStruct
 *     RIMIDEBuildRawButtonsFromMouseInputStruct
 *     RIMIDEInjectMouseInput
 *     RIMIDEValidateMouseInputStruct
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMIDEInjectMouseFromMouseInputStruct(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rdi
  __int64 v6; // r15
  unsigned int i; // esi
  __int64 v8; // xmm1_8
  __int64 v9; // r14
  unsigned int v10; // edi
  __int64 v11; // r12
  int v12; // ebx
  __int16 v13; // dx
  __int16 v14; // cx
  int v15; // eax
  __int16 v16; // ax
  char v17; // bl
  char v18; // di
  __int64 UserSessionState; // rax
  int v20; // ebx
  __int64 v21; // rcx
  char v22; // di
  char v23; // si
  __int64 v24; // rax
  _OWORD v28[24]; // [rsp+70h] [rbp-90h] BYREF

  v4 = a2;
  memset(v28, 0, sizeof(v28));
  v6 = (a1 + 72) & -(__int64)(a1 != 0);
  if ( a3 > 0x10 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1746);
  }
  InputTraceLogging::RIM::InjectInput((a1 + 72) & -(__int64)(a1 != 0), 3LL, a3);
  for ( i = 0; i < a3; ++i )
  {
    if ( i )
    {
      v8 = *((_QWORD *)v28 + 3 * i - 1);
      *(_OWORD *)(v6 + 860) = *(_OWORD *)((char *)&v28[-1] + 24 * i - 8);
      *(_QWORD *)(v6 + 876) = v8;
    }
    v9 = v4 + 32LL * i;
    if ( !(unsigned int)RIMIDEValidateMouseInputStruct(v9) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v17 = 0;
      }
      v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          *(void **)(UserSessionState + 20520),
          2u,
          1u,
          0x24u,
          (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids);
      }
      return (unsigned int)-1073741811;
    }
    v10 = *(_DWORD *)(v9 + 12);
    v11 = 3LL * i;
    v12 = *(_DWORD *)(v6 + 868);
    *((_WORD *)v28 + 12 * i) = -2;
    v13 = (v10 >> 15) & 1 | 8;
    if ( (v10 & 0x2000) == 0 )
    {
      v13 = (v10 >> 15) & 1;
    }
    v14 = v13 | 2;
    if ( (v10 & 0x4000) == 0 )
    {
      v14 = v13;
    }
    *((_WORD *)v28 + 12 * i + 1) = v14;
    v15 = RIMIDEBuildRawButtonsFromMouseInputStruct(v12, v9);
    *((_DWORD *)v28 + 6 * i + 2) = v15;
    *((_WORD *)v28 + 12 * i + 2) = RIMIDEBuildButtonFlagsFromRawButtonsAndMouseInputStruct(v12, v15, v9);
    v16 = 0;
    if ( (v10 & 0x1800) != 0 )
    {
      v16 = *(_WORD *)(v9 + 8);
    }
    v4 = a2;
    *((_WORD *)v28 + 12 * i + 3) = v16;
    *((_DWORD *)v28 + 6 * i + 3) = *(_DWORD *)v9;
    *((_DWORD *)&v28[1] + 6 * i) = *(_DWORD *)(v9 + 4);
    *((_DWORD *)&v28[1] + 2 * v11 + 1) = *(_DWORD *)(v9 + 16);
  }
  v20 = RIMIDEInjectMouseInput(a1, v28, a3);
  if ( v20 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v21 = WPP_GLOBAL_Control->Flags[0], (v21 & 1) == 0)
      || (v22 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v22 = 0;
    }
    v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = W32GetUserSessionState(v21, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v22,
        v23,
        *(void **)(v24 + 20520),
        2u,
        1u,
        0x25u,
        (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids,
        v20);
    }
  }
  return (unsigned int)v20;
}
