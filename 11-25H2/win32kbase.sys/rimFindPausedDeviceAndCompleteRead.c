/*
 * XREFs of rimFindPausedDeviceAndCompleteRead
 * Callers:
 *     rimCompleteReads
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RimDeviceTypeToRimInputType
 *     rimProcessDeviceBufferAndStartRead
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall rimFindPausedDeviceAndCompleteRead(struct RawInputManagerObject *a1)
{
  _QWORD *v1; // r14
  unsigned int v3; // ebp
  _QWORD *v4; // rbx
  _QWORD *v6; // r15
  struct RIMDEV *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rax
  _QWORD *v11; // rcx
  char v12; // bl
  char v13; // si
  __int64 UserSessionState; // rax

  v1 = (_QWORD *)((char *)a1 + 784);
  v3 = -1073741823;
  while ( 1 )
  {
    v4 = (_QWORD *)*v1;
    if ( (_QWORD *)*v1 == v1 )
    {
      break;
    }
    v6 = v4 - 20;
    if ( *((_DWORD *)v4 - 10) == 3 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 252);
    }
    if ( *((_DWORD *)v4 - 10) == 2 && (*((_DWORD *)v4 + 24) & 0x80u) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 253);
    }
    if ( (struct RawInputManagerObject *)v4[29] != a1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 254);
    }
    v7 = (struct RIMDEV *)(v4 - 11);
    if ( v4 == (_QWORD *)160 )
    {
      v7 = 0LL;
    }
    if ( ((unsigned int)RimDeviceTypeToRimInputType((__int64)v7, *((_DWORD *)v4 - 10)) & *((_DWORD *)a1 + 21)) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 255);
    }
    v10 = *v4;
    if ( *(_QWORD **)(*v4 + 8LL) != v4 || (v11 = (_QWORD *)v4[1], (_QWORD *)*v11 != v4) )
    {
      __fastfail(3u);
    }
    *v11 = v10;
    *(_QWORD *)(v10 + 8) = v11;
    v4[1] = v4;
    *v4 = v4;
    if ( (v4[10] & 0x400) == 0 )
    {
      rimProcessDeviceBufferAndStartRead(a1, v7, 0);
      if ( !*((_BYTE *)a1 + 776) )
      {
        return 0;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v12 = 0;
    }
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v9);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(UserSessionState + 20520),
        3u,
        1u,
        0xCu,
        &WPP_7bf7317fea8f3c0b82ba448ae30d594a_Traceguids,
        v6,
        a1);
    }
  }
  return v3;
}
