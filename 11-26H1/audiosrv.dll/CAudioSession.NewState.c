/*
 * XREFs of ?NewState@CAudioSession@@MEAAXW4_AudioSessionState@@@Z
 * Callers:
 *     ?NewState@CPerEndpointVolumeAudioSession@@EEAAXW4_AudioSessionState@@@Z
 *     ?NewState@CPerStreamVolumeAudioSession@@EEAAXW4_AudioSessionState@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ForEachEntry@?$CLockedList_UniqueValuesOnly@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?OnSessionStateChanged@CAudioSessionManager@@QEAAJPEAUIAudioSessionInfo@@W4_AudioSessionState@@1@Z
 *     ?reset@?$unique_ptr@U_RecurringTask@@U?$default_delete@U_RecurringTask@@@std@@@std@@QEAAXPEAU_RecurringTask@@@Z
 *     ?StartInactiveTimer@CAudioSession@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_S
 *     WPP_SF_Sdd
 */

void __fastcall CAudioSession::NewState(CAudioSession *this, enum _AudioSessionState a2)
{
  enum _AudioSessionState v4; // esi
  __int64 v5; // rcx
  const wchar_t *v6; // rdx
  __int64 v7; // rax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  enum _AudioSessionState v11; // [rsp+30h] [rbp-59h] BYREF
  _DWORD v12[3]; // [rsp+34h] [rbp-55h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-49h] BYREF
  enum _AudioSessionState v14; // [rsp+50h] [rbp-39h]
  enum _AudioSessionState v15; // [rsp+54h] [rbp-35h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-29h] BYREF
  void *v17; // [rsp+70h] [rbp-19h]
  int v18; // [rsp+78h] [rbp-11h]
  int v19; // [rsp+7Ch] [rbp-Dh]
  const wchar_t *v20; // [rsp+80h] [rbp-9h]
  int v21; // [rsp+88h] [rbp-1h]
  int v22; // [rsp+8Ch] [rbp+3h]
  _DWORD *v23; // [rsp+90h] [rbp+7h]
  __int64 v24; // [rsp+98h] [rbp+Fh]
  enum _AudioSessionState *v25; // [rsp+A0h] [rbp+17h]
  __int64 v26; // [rsp+A8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v4 = *((_DWORD *)this + 84);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_Sdd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x38u,
      (__int64)&WPP_8e8ffb3e526439d0704926ed02d12d50_Traceguids,
      *((const wchar_t **)this + 82),
      *((_DWORD *)this + 84),
      a2);
  }
  if ( v4 )
  {
    if ( v4 == AudioSessionStateActive && a2 == AudioSessionStateInactive )
    {
      GetSystemTimeAsFileTime((LPFILETIME)((char *)this + 348));
      *((_QWORD *)this + 40) = GetTickCount64();
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Au,
          (__int64)&WPP_8e8ffb3e526439d0704926ed02d12d50_Traceguids,
          *((const wchar_t **)this + 82));
      }
      *((_BYTE *)this + 904) = 0;
      CAudioSession::StartInactiveTimer(this);
    }
  }
  else if ( a2 == AudioSessionStateActive )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 496));
    std::unique_ptr<_RecurringTask>::reset((__int64 *)this + 67, 0LL);
    if ( this != (CAudioSession *)-496LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 496));
    }
    GetSystemTimeAsFileTime((LPFILETIME)((char *)this + 340));
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x39u,
        (__int64)&WPP_8e8ffb3e526439d0704926ed02d12d50_Traceguids,
        *((const wchar_t **)this + 82));
    }
    *((_BYTE *)this + 904) = 1;
  }
  *((_DWORD *)this + 84) = a2;
  if ( a2 == AudioSessionStateActive )
  {
    v10 = *((_DWORD *)this + 58);
    if ( (v10 & 0x200000) != 0 )
    {
      *((_DWORD *)this + 58) = v10 & 0xFFDFFFFF;
    }
  }
  if ( v4 != a2 )
  {
    v5 = *((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
    if ( *(_DWORD *)v5 > 4u
      && (*(_DWORD *)(v5 + 16) & 0x200LL) != 0
      && (*(_QWORD *)(v5 + 24) & 0x200LL) == *(_QWORD *)(v5 + 24) )
    {
      v11 = a2;
      v12[0] = v4;
      v6 = (const wchar_t *)*((_QWORD *)this + 82);
      v25 = &v11;
      v26 = 4LL;
      v23 = v12;
      v24 = 4LL;
      if ( v6 )
      {
        v7 = -1LL;
        do
        {
          ++v7;
        }
        while ( v6[v7] );
        v8 = 2 * v7 + 2;
      }
      else
      {
        v6 = &LocaleName;
        v8 = 2;
      }
      v20 = v6;
      v21 = v8;
      v22 = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 4;
      EventDescriptor.Keyword = 512LL;
      UserData.Ptr = *(_QWORD *)(v5 + 8);
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      UserData.Reserved = 2;
      v17 = &unk_1801B5545;
      v18 = 67;
      v19 = 1;
      v12[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(*(_QWORD *)(v5 + 32), &EventDescriptor, 0LL, 0LL, 5u, &UserData);
    }
    (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)this + 8LL))(this);
    v9 = CAudioSessionManager::OnSessionStateChanged(
           *((CAudioSessionManager **)this + 53),
           (struct IAudioSessionInfo *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
           v4,
           a2);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3469LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
        (const char *)(unsigned int)v9);
    }
    *(_QWORD *)&EventDescriptor.Id = &CAudioSessionStateChanged::`vftable';
    EventDescriptor.Keyword = (ULONGLONG)this;
    v14 = v4;
    v15 = a2;
    CLockedList_UniqueValuesOnly<ATL::CComPtr<ISessionInternalEvents>,0>::ForEachEntry(
      (LPCRITICAL_SECTION)((char *)this + 432),
      &EventDescriptor);
    (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)this + 16LL))(this);
  }
}
