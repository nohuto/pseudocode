/*
 * XREFs of RIMDirectStartStopDeviceRead
 * Callers:
 *     ?OnDirectStartStopReadNotification@CHidInput@@EEAAJXZ
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerObjectResolveHandle
 *     RIMApiSetIsRemoteConnection
 *     RIMChildInputTypeIsVirtualized
 *     RimDeviceTypeToRimInputType
 *     rimFakePnpRemoveComplete
 *     RIMHidValidExclusive
 *     RIMIsRawInputActive
 *     RIMLockExclusive
 *     rimOnPnpArrived
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMDirectStartStopDeviceRead(char *a1, __int64 a2, __int64 a3)
{
  char v4; // bl
  char v5; // di
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  int v8; // ebp
  __int64 v9; // r8
  _QWORD *v10; // rsi
  unsigned __int64 *v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rbx
  __int64 v16; // r14
  unsigned int v17; // eax
  __int64 v18; // rdx
  int v19; // ecx
  __int64 v20; // rdi
  int v21; // eax
  char v22; // bl
  char v23; // di
  __int64 v24; // rax
  char v25; // bl
  char v26; // di
  __int64 v27; // rax
  PVOID Object; // [rsp+98h] [rbp+10h] BYREF
  int v30; // [rsp+A0h] [rbp+18h]

  Object = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v4 = 0;
  }
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x61u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
  }
  v8 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  if ( v8 >= 0 )
  {
    v10 = Object;
    v11 = (unsigned __int64 *)((char *)Object + 104);
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( *((_BYTE *)v10 + 81) || *((_BYTE *)v10 + 82) || (unsigned int)RIMApiSetIsRemoteConnection(v13, v12, v14) )
    {
      v8 = -1073741637;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v22 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v22 = 0;
      }
      v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v14);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v22,
          v23,
          *(void **)(v24 + 20520),
          3u,
          1u,
          0x62u,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
      }
    }
    else
    {
      v15 = v10[53];
      if ( v15 )
      {
        do
        {
          v16 = *(_QWORD *)(v15 + 40);
          v17 = RimDeviceTypeToRimInputType(v15, *(_DWORD *)(v15 + 48));
          if ( (v17 & 0x3C) != 0 )
          {
            v19 = *(_DWORD *)(v15 + 168);
            if ( (v19 & 0x2000) == 0
              && (v19 & 1) == 0
              && (v19 & 2) == 0
              && (v19 & 4) == 0
              && (v19 & 8) == 0
              && (v19 & 0x400) == 0
              && (v19 & 0x10000) == 0
              && (!*(_DWORD *)(*(_QWORD *)(v15 + 32) + 64LL) || !RIMChildInputTypeIsVirtualized(v17, v18, v17)) )
            {
              v20 = *(_QWORD *)(v15 + 472);
              if ( v20 )
              {
                if ( (unsigned int)RIMIsRawInputActive(v15) )
                {
                  if ( !*(_QWORD *)(v15 + 208) )
                  {
                    *(_DWORD *)(v15 + 168) |= 1u;
                    rimOnPnpArrived(
                      (struct RawInputManagerObject *)v10,
                      (struct RIMDEV *)v15,
                      (HANDLE)0xFFFFFFFFFFFFFFFFLL);
                    if ( *(_QWORD *)(v15 + 208) )
                    {
                      if ( (*(_DWORD *)(v15 + 168) & 0x400) != 0 )
                      {
                        LODWORD(Object) = 0x20000;
                        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3104);
                      }
                      *(_DWORD *)(v15 + 184) |= 0x20u;
                    }
                  }
                }
                else
                {
                  if ( (*(_DWORD *)(v15 + 168) & 0x20000) != 0
                    && (*(_DWORD *)(v20 + 24) || *(_DWORD *)(v20 + 32) > (unsigned int)RIMHidValidExclusive(v20)) )
                  {
                    v30 = 0x20000;
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3119);
                  }
                  if ( *(_QWORD *)(v15 + 208) )
                  {
                    v21 = *(_DWORD *)(v15 + 184);
                    if ( (v21 & 0x80u) == 0 && (v21 & 0x100) == 0 && (v21 & 0x200) == 0 )
                    {
                      rimFakePnpRemoveComplete((__int64)v10, v15);
                    }
                  }
                }
              }
            }
          }
          v15 = v16;
        }
        while ( v16 );
        v11 = v10 + 13;
      }
    }
    RIMUnlockExclusive(v11);
    ObfDereferenceObject(v10);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v25 = 0;
  }
  v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v9);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v25,
      v26,
      *(void **)(v27 + 20520),
      4u,
      1u,
      0x63u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
      v8);
  }
  return (unsigned int)v8;
}
