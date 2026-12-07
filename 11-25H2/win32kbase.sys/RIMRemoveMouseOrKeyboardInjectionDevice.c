/*
 * XREFs of RIMRemoveMouseOrKeyboardInjectionDevice
 * Callers:
 *     DestroyProcessInfo
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMFreeDev
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMRemoveMouseOrKeyboardInjectionDevice(char *a1)
{
  char v2; // bl
  char v3; // di
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  int v6; // esi
  char *v7; // rdi
  __int64 v8; // rbx
  unsigned __int64 *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  char v19; // bl
  char v20; // bp
  __int64 v21; // rax
  char v22; // bl
  char v23; // di
  __int64 v24; // rax
  PVOID Object; // [rsp+78h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v2 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v2 = 0;
  }
  v3 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v3,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x2Au,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
  }
  Object = 0LL;
  v6 = RawInputManagerDeviceObjectResolveHandle(a1, 3u, 1, &Object);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v22 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v22 = 0;
    }
    v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v22,
        v23,
        *(void **)(v24 + 20520),
        3u,
        1u,
        0x2Cu,
        (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
    }
  }
  else
  {
    v7 = (char *)Object;
    if ( *((_DWORD *)Object + 30) >= 2u )
    {
      LODWORD(Object) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1385);
    }
    v8 = *((_QWORD *)v7 + 49);
    v9 = (unsigned __int64 *)(v8 + 104);
    RIMLockExclusive((PULONG_PTR)(v8 + 104));
    if ( v8 )
    {
      if ( (*(_QWORD *)(v8 + 832) || *(_DWORD *)(v8 + 1056))
        && *(_QWORD *)(v8 + 32) != PsGetCurrentProcess(v11, v10, v12, v13) )
      {
        *((_DWORD *)v7 + 60) |= 0x100000u;
        v15 = W32GetUserSessionState(v14, v10);
        RIMLockExclusive((PULONG_PTR)(v15 + 48));
        *((_DWORD *)v7 + 64) |= 4u;
        v18 = W32GetUserSessionState(v17, v16);
        RIMUnlockExclusive((unsigned __int64 *)(v18 + 48));
        if ( (*((_DWORD *)v7 + 60) & 0x800000) != 0 )
        {
          LODWORD(Object) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1406);
        }
        *((_DWORD *)v7 + 60) |= 0x800000u;
        ZwSetEvent(*(HANDLE *)(v8 + 344), 0LL);
        v6 = 0;
      }
      else if ( *(_BYTE *)(v8 + 81) || *(_BYTE *)(v8 + 82) )
      {
        v6 = -1073741637;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v19 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v19 = 0;
        }
        v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v19,
            v20,
            *(void **)(v21 + 20520),
            3u,
            1u,
            0x2Bu,
            (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
        }
      }
      else
      {
        v6 = RIMFreeDev((struct RawInputManagerObject *)v8, (struct _GUID *)(v7 + 72));
      }
    }
    RIMUnlockExclusive(v9);
    ObfDereferenceObject(v7);
  }
  return (unsigned int)v6;
}
