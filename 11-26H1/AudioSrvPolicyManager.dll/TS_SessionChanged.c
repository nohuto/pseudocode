/*
 * XREFs of ?TS_SessionChanged@@YAXKPEAUtagWTSSESSION_NOTIFICATION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Provider@AudioSrvPolicyManagerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?QueueVolumeRefreshForAllTsSessions@@YAXXZ
 *     ?TsSessionIdConnect@@YAXK@Z
 *     ?TsSessionIdDisconnect@@YAXK@Z
 *     ?TsSessionIdLogoff@@YAJK@Z
 *     ?TsSessionIdLogon@@YAJK@Z
 *     ?TsSessionIdTerminate@@YAJK@Z
 *     ?UpdateGlobalUserPresenceState@@YAXXZ
 *     __security_check_cookie
 */

void __fastcall TS_SessionChanged(int a1, struct tagWTSSESSION_NOTIFICATION *a2)
{
  DWORD dwSessionId; // edi
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // [rsp+30h] [rbp-19h] BYREF
  _DWORD v16[3]; // [rsp+34h] [rbp-15h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp+7h] BYREF
  void *v19; // [rsp+60h] [rbp+17h]
  int v20; // [rsp+68h] [rbp+1Fh]
  int v21; // [rsp+6Ch] [rbp+23h]
  _DWORD *v22; // [rsp+70h] [rbp+27h]
  __int64 v23; // [rsp+78h] [rbp+2Fh]
  int *v24; // [rsp+80h] [rbp+37h]
  __int64 v25; // [rsp+88h] [rbp+3Fh]

  dwSessionId = a2->dwSessionId;
  v4 = AudioSrvPolicyManagerTelemetryProvider::Provider();
  if ( *(_DWORD *)v4 > 4u )
  {
    v5 = *((unsigned int *)v4 + 4);
    v7 = 0x20000LL;
    if ( (v5 & 0x20000) != 0 )
    {
      v6 = *((_QWORD *)v4 + 3) & 0x20000LL;
      if ( v6 == *((_QWORD *)v4 + 3) )
      {
        v25 = 4LL;
        v24 = &v15;
        v23 = 4LL;
        v22 = v16;
        *(_DWORD *)&EventDescriptor.Level = 4;
        UserData.Ptr = *((_QWORD *)v4 + 1);
        EventDescriptor.Keyword = 0x20000LL;
        v15 = a1;
        v16[0] = dwSessionId;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        UserData.Size = *(unsigned __int16 *)UserData.Ptr;
        v19 = &unk_18005C139;
        UserData.Reserved = 2;
        v20 = 47;
        v21 = 1;
        v16[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EventWriteTransfer(*((_QWORD *)v4 + 4), &EventDescriptor, 0LL, 0LL, 4u, &UserData);
      }
    }
  }
  v8 = a1 - 1;
  if ( !v8 )
  {
    goto LABEL_19;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
LABEL_14:
    TsSessionIdDisconnect(dwSessionId);
    return;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
LABEL_19:
    TsSessionIdConnect(dwSessionId);
    return;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    goto LABEL_14;
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 2;
      if ( v14 )
      {
        if ( v14 == 3 )
        {
          TsSessionIdTerminate(dwSessionId);
        }
      }
      else
      {
        QueueVolumeRefreshForAllTsSessions();
      }
    }
    else
    {
      TsSessionIdLogoff(dwSessionId);
    }
  }
  else
  {
    UpdateGlobalUserPresenceState(v6, v5, v7);
    TsSessionIdLogon(dwSessionId);
  }
}
