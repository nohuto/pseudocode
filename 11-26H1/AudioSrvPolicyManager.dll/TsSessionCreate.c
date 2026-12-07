/*
 * XREFs of ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 * Callers:
 *     ?CanBeRemoved@CProcess@@QEAAHXZ
 *     ?GetEndpointVolumeOverridePolicyVolume@CProcess@@UEAAMPEBG@Z
 *     ?GetPolicyVolumeForStreamClass@CWindowsPolicyManager@@UEAAJPEAUIAudioStreamPolicyVolumeClient@@AEAUStreamCategoryPolicyVolumes@@@Z
 *     ?GetScreenReaderPolicyVolume@CProcess@@UEAAMXZ
 *     ?IsScreenReaderProcess@CProcess@@UEAA_NXZ
 *     ?OnStreamStarted@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 *     ?OnStreamStopped@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 *     ?SetDuckingGainForId@CWindowsPolicyManager@@UEAAJKPEBGM@Z
 *     ?TS_ServiceStart@@YAXXZ
 *     ?TsSessionFromSessionId@@YAJKHPEAPEAVTSSession@@@Z
 *     ?TsSessionGetUserSid@@YAJKPEAPEAG@Z
 *     ?TsSessionIdAddNotify@@YAJKKPEAPEAUAUDIOPROTOCOLNOTIFY@@@Z
 *     ?TsSessionIdAreAccessibilityAudioSettingsInitialized@@YA_NK@Z
 *     ?TsSessionIdGetAccessibilityAudioMonoMixState@@YA_NK@Z
 *     ?TsSessionIdGetUserDuckingPreference@@YAKK@Z
 *     ?TsSessionIdIsAScreenReaderProcess@@YA_NKKPEAM@Z
 *     ?TsSessionIdIsPrimaryConsoleAudioSession@@YA_NK@Z
 *     ?UpdateDuckingGainForId@CStreamClassPolicyManager@@UEAAJKPEBGMPEA_N@Z
 * Callees:
 *     ??$emplace@AEAKV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@?$_Hash@V?$_Umap_traits@KV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAK$$QEAV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@1@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0CDriverListener@@QEAA@XZ
 *     ??0DuckingDescriptorAndId@@QEAA@PEBGM_J_NW4EndpointApplicability@@@Z
 *     ??1?$unique_ptr@VCDriverListener@@U?$default_delete@VCDriverListener@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??R?$default_delete@VCDriverListener@@@std@@QEBAXPEAVCDriverListener@@@Z
 *     ??R?$default_delete@VTSSession@@@std@@QEBAXPEAVTSSession@@@Z
 *     ?Create@TSSession@@SAJKAEAV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@Z
 *     ?GetTsAudioProtocol@@YAIK@Z
 *     ?Provider@AudioSrvPolicyManagerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TsSessionConsiderForPrimaryConsoleAudioSession@@YAXPEAVTSSession@@@Z
 *     ?TsSessionRefreshSessionInformation@@YAJPEAVTSSession@@@Z
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=26
__int64 __fastcall TsSessionCreate(DWORD SessionId, struct TSSession **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  _RTL_CRITICAL_SECTION *v8; // rax
  __int64 v9; // rcx
  CDriverListener *v10; // rax
  struct TSSession *v11; // rbx
  __int64 (__fastcall ***v12)(_QWORD, __int64); // rdx
  int refreshed; // eax
  unsigned int v14; // edi
  _RTL_CRITICAL_SECTION *v15; // rax
  _QWORD *v16; // r14
  _QWORD *v17; // rsi
  _RTL_CRITICAL_SECTION *v18; // rax
  _QWORD *v19; // rbx
  _QWORD *v20; // r14
  _QWORD *v21; // rax
  float v22; // xmm8_4
  _QWORD *v23; // rsi
  _QWORD *v24; // rbx
  _RTL_CRITICAL_SECTION *v25; // rax
  _QWORD *v26; // r14
  _QWORD *v27; // rsi
  _RTL_CRITICAL_SECTION *v28; // rax
  _QWORD *v29; // r14
  _QWORD *v30; // rbx
  _RTL_CRITICAL_SECTION *v31; // rax
  _QWORD *v32; // r14
  _QWORD *v33; // rsi
  _RTL_CRITICAL_SECTION *v34; // rax
  _QWORD *v35; // r14
  _QWORD *v36; // rbx
  _RTL_CRITICAL_SECTION *v37; // rax
  _QWORD *v38; // rdi
  _QWORD *v39; // rax
  __int64 v40; // rcx
  struct TSSession *v41; // rcx
  const struct _tlgProvider_t *v42; // rax
  __int64 v43; // rcx
  __int64 v44; // r8
  _QWORD v45[32]; // [rsp+30h] [rbp-138h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]
  DWORD v47; // [rsp+170h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v48; // [rsp+178h] [rbp+10h] BYREF
  struct TSSession *v49; // [rsp+180h] [rbp+18h] BYREF
  _QWORD *v50; // [rsp+188h] [rbp+20h]

  v47 = SessionId;
  *a2 = 0LL;
  v49 = 0LL;
  try
  {
    v4 = TSSession::Create(SessionId, &v49);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        958LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
        (const char *)(unsigned int)v4);
      std::unique_ptr<TSSession>::~unique_ptr<TSSession>(&v49);
      return v5;
    }
    if ( SessionId == RtlGetCurrentServiceSessionId() )
    {
      v8 = (_RTL_CRITICAL_SECTION *)operator new[](0x208uLL, (const struct std::nothrow_t *)&std::nothrow);
      v48 = v8;
      if ( v8 )
      {
        v10 = CDriverListener::CDriverListener((char *)v8);
      }
      else
      {
        v10 = 0LL;
      }
      v11 = v49;
      v48 = 0LL;
      v12 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)v49 + 135);
      *((_QWORD *)v49 + 135) = v10;
      if ( v12 )
      {
        std::default_delete<CDriverListener>::operator()(v9, v12);
      }
      std::unique_ptr<CDriverListener>::~unique_ptr<CDriverListener>((__int64 (__fastcall ****)(_QWORD, __int64))&v48);
      if ( !*((_QWORD *)v11 + 135) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          964LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
          (const char *)0x8007000ELL);
        std::unique_ptr<TSSession>::~unique_ptr<TSSession>(&v49);
        return 2147942414LL;
      }
    }
    else
    {
      v11 = v49;
    }
    *((_DWORD *)v11 + 1) = GetTsAudioProtocol(SessionId);
    *((_DWORD *)v11 + 2) = ++dword_180069904;
    refreshed = TsSessionRefreshSessionInformation((DWORD *)v11);
    v14 = refreshed;
    if ( refreshed >= 0 )
    {
      v15 = (_RTL_CRITICAL_SECTION *)operator new(0x30uLL);
      v48 = v15;
      if ( v15 )
      {
        v16 = DuckingDescriptorAndId::DuckingDescriptorAndId(v15, L"Comm", -28.0, 400000LL, 1, 0);
      }
      else
      {
        v16 = 0LL;
      }
      v17 = operator new(0x10uLL);
      v17[1] = v16;
      *v17 = *((_QWORD *)v11 + 133);
      *((_QWORD *)v11 + 133) = v17;
      v18 = (_RTL_CRITICAL_SECTION *)operator new(0x30uLL);
      v48 = v18;
      if ( v18 )
      {
        v19 = DuckingDescriptorAndId::DuckingDescriptorAndId(v18, L"SR", -18.0, 400000LL, 0, 0);
      }
      else
      {
        v19 = 0LL;
      }
      v20 = operator new(0x10uLL);
      v20[1] = v19;
      *v20 = *v17;
      *v17 = v20;
      LODWORD(v48) = -8388608;
      v21 = operator new(0x30uLL);
      v50 = v21;
      if ( v21 )
      {
        v22 = -INFINITY;
        v23 = DuckingDescriptorAndId::DuckingDescriptorAndId(v21, L"4", -INFINITY, 400000LL, 0, 0);
      }
      else
      {
        v23 = 0LL;
        v22 = *(float *)&v48;
      }
      v24 = operator new(0x10uLL);
      v24[1] = v23;
      *v24 = *v20;
      *v20 = v24;
      v25 = (_RTL_CRITICAL_SECTION *)operator new(0x30uLL);
      v48 = v25;
      if ( v25 )
      {
        v26 = DuckingDescriptorAndId::DuckingDescriptorAndId(v25, L"3", -28.0, 400000LL, 0, 0);
      }
      else
      {
        v26 = 0LL;
      }
      v27 = operator new(0x10uLL);
      v27[1] = v26;
      *v27 = *v24;
      *v24 = v27;
      v28 = (_RTL_CRITICAL_SECTION *)operator new(0x30uLL);
      v48 = v28;
      if ( v28 )
      {
        v29 = DuckingDescriptorAndId::DuckingDescriptorAndId(v28, L"1", -6.0, 400000LL, 0, 0);
      }
      else
      {
        v29 = 0LL;
      }
      v30 = operator new(0x10uLL);
      v30[1] = v29;
      *v30 = *v27;
      *v27 = v30;
      v31 = (_RTL_CRITICAL_SECTION *)operator new(0x30uLL);
      v48 = v31;
      if ( v31 )
      {
        v32 = DuckingDescriptorAndId::DuckingDescriptorAndId(v31, L"2", -18.0, 400000LL, 0, 0);
      }
      else
      {
        v32 = 0LL;
      }
      v33 = operator new(0x10uLL);
      v33[1] = v32;
      *v33 = *v30;
      *v30 = v33;
      v34 = (_RTL_CRITICAL_SECTION *)operator new(0x30uLL);
      v48 = v34;
      if ( v34 )
      {
        v35 = DuckingDescriptorAndId::DuckingDescriptorAndId(v34, L"5", -28.0, 400000LL, 1, 0);
      }
      else
      {
        v35 = 0LL;
      }
      v36 = operator new(0x10uLL);
      v36[1] = v35;
      *v36 = *v33;
      *v33 = v36;
      v37 = (_RTL_CRITICAL_SECTION *)operator new(0x30uLL);
      v48 = v37;
      if ( v37 )
      {
        v38 = DuckingDescriptorAndId::DuckingDescriptorAndId(v37, L"6", v22, 400000LL, 0, 1);
      }
      else
      {
        v38 = 0LL;
      }
      v39 = operator new(0x10uLL);
      v39[1] = v38;
      *v39 = *v36;
      *v36 = v39;
      EnterCriticalSection(&stru_180069A18);
      v48 = &stru_180069A18;
      std::_Hash<std::_Umap_traits<unsigned long,std::unique_ptr<TSSession>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::unique_ptr<TSSession>>>,0>>::emplace<unsigned long &,std::unique_ptr<TSSession>>(
        v40,
        (__int64)v45,
        (unsigned __int8 *)&v47,
        (__int64 *)&v49);
      v41 = *(struct TSSession **)(v45[0] + 24LL);
      *a2 = v41;
      TsSessionConsiderForPrimaryConsoleAudioSession(v41);
      LeaveCriticalSection(&stru_180069A18);
      v42 = AudioSrvPolicyManagerTelemetryProvider::Provider();
      if ( *(_DWORD *)v42 > 4u && tlgKeywordOn((__int64)v42, 0x20000LL, v42) )
      {
        LODWORD(v48) = v47;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          v44,
          byte_18005C411,
          v44,
          (__int64)v6,
          (__int64)&v48);
      }
      if ( v49 )
      {
        std::default_delete<TSSession>::operator()(v43, v49);
      }
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        971LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
        (const char *)(unsigned int)refreshed);
      std::unique_ptr<TSSession>::~unique_ptr<TSSession>(&v49);
      result = v14;
    }
  }
  catch ( ... )
  {
    LODWORD(v48) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x3FD,
                     (unsigned int)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
                     v6);
    return (unsigned int)v48;
  }
  return result;
}
