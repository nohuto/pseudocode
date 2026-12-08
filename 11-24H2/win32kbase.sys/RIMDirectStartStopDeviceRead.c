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
  _QWORD *v9; // rsi
  unsigned __int64 *v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rbx
  __int64 v15; // r14
  unsigned int v16; // eax
  __int64 v17; // rdx
  int v18; // ecx
  __int64 v19; // rdi
  int v20; // eax
  char v21; // bl
  char v22; // di
  __int64 v23; // rax
  char v24; // bl
  char v25; // di
  __int64 v26; // rax
  PVOID Object; // [rsp+98h] [rbp+10h] BYREF
  int v29; // [rsp+A0h] [rbp+18h]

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
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control);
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
    v9 = Object;
    v10 = (unsigned __int64 *)((char *)Object + 104);
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( *((_BYTE *)v9 + 81) || *((_BYTE *)v9 + 82) || (unsigned int)RIMApiSetIsRemoteConnection(v12, v11, v13) )
    {
      v8 = -1073741637;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v21 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v21 = 0;
      }
      v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v21,
          v22,
          *(void **)(v23 + 20520),
          3u,
          1u,
          0x62u,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
      }
    }
    else
    {
      v14 = v9[53];
      if ( v14 )
      {
        do
        {
          v15 = *(_QWORD *)(v14 + 40);
          v16 = RimDeviceTypeToRimInputType(v14, *(_DWORD *)(v14 + 48));
          if ( (v16 & 0x3C) != 0 )
          {
            v18 = *(_DWORD *)(v14 + 168);
            if ( (v18 & 0x2000) == 0
              && (v18 & 1) == 0
              && (v18 & 2) == 0
              && (v18 & 4) == 0
              && (v18 & 8) == 0
              && (v18 & 0x400) == 0
              && (v18 & 0x10000) == 0
              && (!*(_DWORD *)(*(_QWORD *)(v14 + 32) + 64LL) || !RIMChildInputTypeIsVirtualized(v16, v17, v16)) )
            {
              v19 = *(_QWORD *)(v14 + 472);
              if ( v19 )
              {
                if ( (unsigned int)RIMIsRawInputActive(v14) )
                {
                  if ( !*(_QWORD *)(v14 + 208) )
                  {
                    *(_DWORD *)(v14 + 168) |= 1u;
                    rimOnPnpArrived(
                      (struct RawInputManagerObject *)v9,
                      (struct RIMDEV *)v14,
                      (HANDLE)0xFFFFFFFFFFFFFFFFLL);
                    if ( *(_QWORD *)(v14 + 208) )
                    {
                      if ( (*(_DWORD *)(v14 + 168) & 0x400) != 0 )
                      {
                        LODWORD(Object) = 0x20000;
                        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3104);
                      }
                      *(_DWORD *)(v14 + 184) |= 0x20u;
                    }
                  }
                }
                else
                {
                  if ( (*(_DWORD *)(v14 + 168) & 0x20000) != 0
                    && (*(_DWORD *)(v19 + 24) || *(_DWORD *)(v19 + 32) > (unsigned int)RIMHidValidExclusive(v19)) )
                  {
                    v29 = 0x20000;
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3119);
                  }
                  if ( *(_QWORD *)(v14 + 208) )
                  {
                    v20 = *(_DWORD *)(v14 + 184);
                    if ( (v20 & 0x80u) == 0 && (v20 & 0x100) == 0 && (v20 & 0x200) == 0 )
                    {
                      rimFakePnpRemoveComplete((__int64)v9, v14);
                    }
                  }
                }
              }
            }
          }
          v14 = v15;
        }
        while ( v15 );
        v10 = v9 + 13;
      }
    }
    RIMUnlockExclusive(v10);
    ObfDereferenceObject(v9);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v24 = 0;
  }
  v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v24,
      v25,
      *(void **)(v26 + 20520),
      4u,
      1u,
      0x63u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
      v8);
  }
  return (unsigned int)v8;
}
