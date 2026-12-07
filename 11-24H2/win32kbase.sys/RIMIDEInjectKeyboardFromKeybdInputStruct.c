/*
 * XREFs of RIMIDEInjectKeyboardFromKeybdInputStruct
 * Callers:
 *     NtUserInjectKeyboardInput
 * Callees:
 *     ?InjectInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4InputTracing_RimInjectionSource@@K@Z
 *     __security_check_cookie
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIDEInjectKeyboardInput
 *     RIMIDEValidateKeybdInputStruct
 *     RIMIsRunningOnDesktop
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMIDEInjectKeyboardFromKeybdInputStruct(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int i; // esi
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  bool v11; // zf
  char v12; // al
  unsigned int v13; // r8d
  __int16 v14; // ax
  __int16 v15; // ax
  __int16 v16; // dx
  __int16 v17; // dx
  __int16 v18; // ax
  unsigned __int16 v19; // ax
  __int16 v20; // ax
  ULONG64 v21; // rcx
  char v22; // bl
  char v23; // di
  __int64 UserSessionState; // rax
  int v25; // ebx
  __int64 v26; // rcx
  char v27; // di
  char v28; // si
  __int64 v29; // rax
  __int64 v31[24]; // [rsp+60h] [rbp-108h] BYREF

  memset(v31, 0, sizeof(v31));
  if ( a3 > 0x10 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1677);
  }
  InputTraceLogging::RIM::InjectInput(-(__int64)(a1 != 0) & (a1 + 72), 2LL, a3);
  for ( i = 0; i < a3; ++i )
  {
    v7 = a2 + 24LL * i;
    if ( !(unsigned int)RIMIDEValidateKeybdInputStruct((unsigned __int16 *)v7) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v22 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v22 = 0;
      }
      v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v22,
          v23,
          *(void **)(UserSessionState + 20520),
          2u,
          1u,
          0x22u,
          (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids);
      }
      return (unsigned int)-1073741811;
    }
    if ( *(_DWORD *)(a1 + 460) || (v11 = !RIMIsRunningOnDesktop(v9, v8, v10), v12 = 0, v11) )
    {
      v12 = 1;
    }
    v13 = *(_DWORD *)(v7 + 4);
    if ( (v13 & 0x8000) == 0 || (v11 = v12 == 0, v14 = -3, v11) )
    {
      v14 = -2;
    }
    *((_WORD *)v31 + 6 * i) = v14;
    v15 = 8 * (v13 & 0x10);
    if ( (v13 & 4) != 0 )
    {
      v16 = v15 | 0x20;
    }
    else
    {
      v16 = 8 * (v13 & 0x10);
      if ( *(_WORD *)v7 && (v13 & 8) == 0 )
      {
        v16 = v15 | 0x40;
      }
    }
    v17 = (2 * (v13 & 1)) | (v13 >> 1) & 1 | v16;
    if ( (v13 & 0x8000) != 0 )
    {
      v18 = *(_WORD *)(v7 + 16);
      if ( v18 == 256 )
      {
        v17 |= 0x100u;
      }
      else if ( v18 == 512 )
      {
        v17 |= 0x200u;
      }
    }
    *((_WORD *)v31 + 6 * i + 2) = v17;
    if ( (v17 & 0x40) != 0 )
    {
      v19 = *(_WORD *)v7;
    }
    else
    {
      v19 = *(_WORD *)(v7 + 2);
    }
    *((_WORD *)v31 + 6 * i + 1) = v19;
    if ( (v13 & 0x20) != 0 )
    {
      v20 = *(_WORD *)(v7 + 18);
    }
    else
    {
      v20 = 0;
    }
    *((_WORD *)v31 + 6 * i + 3) = v20;
    LODWORD(v21) = *(_DWORD *)(v7 + 8);
    if ( !(_DWORD)v21 )
    {
      v21 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    }
    *((_DWORD *)&v31[1] + 3 * i) = v21;
  }
  v25 = RIMIDEInjectKeyboardInput(a1, v31, a3);
  if ( v25 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v26 = WPP_GLOBAL_Control->Flags[0], (v26 & 1) == 0)
      || (v27 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v27 = 0;
    }
    v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v29 = W32GetUserSessionState(v26, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v27,
        v28,
        *(void **)(v29 + 20520),
        2u,
        1u,
        0x23u,
        (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids,
        v25);
    }
  }
  return (unsigned int)v25;
}
