/*
 * XREFs of rimProcessMouseInput
 * Callers:
 *     rimProcessDeviceBufferAndStartRead
 * Callees:
 *     ?DropInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4DropReason@12@@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimProcessInput
 *     WPP_RECORDER_AND_TRACE_SF_qqqD
 */

void __fastcall rimProcessMouseInput(__int64 a1, __m128i *a2)
{
  __int32 v4; // eax
  char v5; // r14
  _KPROCESS *v6; // r13
  __int64 v7; // rdx
  __int64 v8; // r8
  char v9; // r12
  __int64 UserSessionState; // rax
  __int64 v11; // [rsp+20h] [rbp-B8h]
  __int64 v12; // [rsp+28h] [rbp-B0h]
  char v13; // [rsp+60h] [rbp-78h]
  _KAPC_STATE ApcState; // [rsp+68h] [rbp-70h] BYREF

  if ( *(_QWORD *)(a1 + 832) || *(_DWORD *)(a1 + 1056) )
  {
    v4 = a2[10].m128i_i32[2];
    if ( (v4 & 0x2000) != 0 && (v4 & 0x80000) != 0 && (v4 & 0x1000000) == 0 )
    {
      if ( (v4 & 0x400000) == 0 )
      {
        a2[10].m128i_i32[2] = v4 | 0x400000;
        ZwSetEvent(*(HANDLE *)(a1 + 344), 0LL);
      }
      *(_BYTE *)(a1 + 776) = 1;
      return;
    }
  }
  v5 = 0;
  memset(&ApcState, 0, sizeof(ApcState));
  if ( *(_BYTE *)(a1 + 776) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 507);
  }
  v6 = *(_KPROCESS **)(a1 + 32);
  if ( v6 == (_KPROCESS *)PsGetCurrentProcess() )
  {
LABEL_7:
    rimProcessInput(a1, (__int64)a2, (__int64)&a2[29].m128i_i64[1] + 4, a2 + 15, 0);
    if ( v5 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    return;
  }
  if ( !*(_BYTE *)(a1 + 10) )
  {
    KeStackAttachProcess(v6, &ApcState);
    v5 = 1;
    goto LABEL_7;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v9 = 0;
  }
  v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v8);
    WPP_RECORDER_AND_TRACE_SF_qqqD(
      WPP_GLOBAL_Control->Logger,
      v9,
      v13,
      *(void **)(UserSessionState + 20520),
      v11,
      v12,
      0x11u,
      (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids);
  }
  *(_BYTE *)(a1 + 776) = 1;
  InputTraceLogging::RIM::DropInput((__int64)a2, 12);
}
