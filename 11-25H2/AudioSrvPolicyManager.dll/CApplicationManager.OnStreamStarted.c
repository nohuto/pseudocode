/*
 * XREFs of ?OnStreamStarted@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_78bc9aa717e0c7ae8337a2b0ddd14613__void_::_Do_call
 * Callees:
 *     ?ApplyPBMPolicyForAllAppsInSession@CApplicationManager@@QEAAJKH@Z
 *     ?ApplySmtcRelatedPolicy@CApplication@@QEAAXXZ
 *     ?CleanupBCMStartupLatencyGracePeriod@CApplication@@QEAAXXZ
 *     ?CommitGoodFaithPLMExemption@CApplication@@QEAAJXZ
 *     ?DeleteInactivityTimer@CProcess@@QEAAXXZ
 *     ?EnsureBamExemption@CProcess@@IEAAXXZ
 *     ?GetActiveRenderStreamCount@CProcess@@QEAAIK@Z
 *     ?GetActiveStreamCountStatsForEndpoint@CProcess@@IEAAJPEBGHPEAPEAI@Z
 *     ?HasBackgroundAudioTask@CApplication@@QEAAHXZ
 *     ?IsBackgroundMediaRecordingCapable@CApplication@@QEAAHXZ
 *     ?IsUnrestrictedBackgroundAudioCapable@CApplication@@QEAAHXZ
 *     ?OnRenderCommunicationsStreamStateChanged@CDuckingManager@@QEAAJPEAUIAudioSessionInfo@@W4_AudioStreamState@@1PEAUIAudioStreamInfo@@@Z
 *     ?RemoveAudioPlaybackRestriction@CApplication@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendBackgroundStreamStateChangedNotifiction@CApplicationManager@@QEAAXXZ
 *     ?SendTrackStateNotification@CApplication@@QEAAJW4__MIDL___MIDL_itf_audiosrv_0000_0000_0003@@@Z
 *     ?StreamTypeToString@@YAPEBGW4SYSTEM_AUDIO_STREAM_TYPE@@@Z
 *     ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 *     ?UpdatePolicyGainsFromStreamClassPolicyTable@@YAJPEAVTSSession@@PEBGKHHPEAUIDuckingController@@PEAH@Z
 *     ?UpdateVolumeForAllAppsInSession@CApplicationManager@@QEAAJKW4AudioVolumeChangeType@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0zqq_EventWriteTransfer
 *     WPP_SF_dSd
 *     WPP_SF_dSS
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CApplicationManager::OnStreamStarted(
        CApplicationManager *this,
        CApplication **a2,
        struct IAudioSessionInfo *a3,
        struct IAudioStreamInfo *a4)
{
  CApplicationManager *v6; // r15
  int v7; // edi
  unsigned int v8; // eax
  const wchar_t *v9; // rax
  __int64 v10; // r8
  unsigned int v11; // eax
  CProcess *v12; // rdi
  __int64 v14; // rcx
  __int64 v15; // r8
  int ActiveRenderStreamCount; // edi
  int v17; // edi
  int v18; // edi
  __int64 v19; // r13
  int *v20; // rdi
  __int64 v21; // rsi
  __int64 v22; // rax
  CProcess *v23; // rax
  int v24; // ecx
  __int64 v25; // rsi
  __int64 v26; // rdi
  __int64 v27; // rbx
  __int64 v28; // r14
  _RTL_CRITICAL_SECTION *v29; // r13
  unsigned __int64 v30; // r8
  __int64 v31; // rcx
  DWORD v32; // ebx
  __int64 v33; // rax
  int v34; // eax
  unsigned int v35; // ebx
  unsigned __int64 v36; // r9
  __int64 v37; // rdx
  DWORD v38; // ebx
  __int64 v39; // rcx
  struct TSSession *v40; // rdi
  struct IDuckingController *v41; // rsi
  unsigned int v42; // r14d
  int updated; // eax
  int v44; // eax
  CApplication *v45; // [rsp+40h] [rbp-49h] BYREF
  DWORD v46; // [rsp+48h] [rbp-41h]
  unsigned int *v47; // [rsp+50h] [rbp-39h] BYREF
  int v48; // [rsp+58h] [rbp-31h]
  unsigned __int16 *v49; // [rsp+60h] [rbp-29h]
  struct IDuckingController *v50; // [rsp+68h] [rbp-21h] BYREF
  struct TSSession *v51; // [rsp+70h] [rbp-19h] BYREF
  struct IDuckingController *v52; // [rsp+78h] [rbp-11h]
  _RTL_CRITICAL_SECTION *v53; // [rsp+80h] [rbp-9h]
  CProcess **v54; // [rsp+88h] [rbp-1h]
  CApplication **v55; // [rsp+90h] [rbp+7h]
  CApplicationManager **v56; // [rsp+98h] [rbp+Fh]
  char v57; // [rsp+A0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  CApplicationManager *v59; // [rsp+F0h] [rbp+67h] BYREF
  CProcess *v60; // [rsp+F8h] [rbp+6Fh] BYREF
  DWORD SessionId; // [rsp+108h] [rbp+7Fh] BYREF

  v60 = (CProcess *)a2;
  v59 = this;
  v6 = g_ApplicationManager;
  v45 = a2[28];
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v7 = (*(__int64 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 48LL))(a4);
    v8 = (*(__int64 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 56LL))(a4);
    v9 = StreamTypeToString(v8);
    WPP_SF_dSd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, v10, *((_DWORD *)v60 + 40), v9, v7);
  }
  v11 = (*(__int64 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 48LL))(a4);
  v12 = v60;
  if ( v11 >= 0x18 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      49LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\workitem.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  LODWORD(v59) = v11;
  if ( (*(unsigned int (__fastcall **)(CProcess *))(*(_QWORD *)v60 + 96LL))(v60)
    && dword_180058800[(unsigned int)v59]
    && !(*(unsigned int (__fastcall **)(CProcess *))(*(_QWORD *)v12 + 136LL))(v12)
    && !(*(unsigned int (__fastcall **)(CProcess *))(*(_QWORD *)v12 + 376LL))(v12) )
  {
    LODWORD(v59) = 0;
  }
  if ( (_DWORD)v59 == 3 && !(*(unsigned int (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 56LL))(a4) )
  {
    CDuckingManager::OnRenderCommunicationsStreamStateChanged(v14, (__int64)a3, v15, 1, (__int64)a4);
  }
  v54 = &v60;
  v55 = &v45;
  v56 = &v59;
  v57 = 1;
  v49 = (unsigned __int16 *)(*(__int64 (__fastcall **)(struct IAudioSessionInfo *))(*(_QWORD *)a3 + 72LL))(a3);
  ActiveRenderStreamCount = CProcess::GetActiveRenderStreamCount(v60, 0xBu);
  v17 = CProcess::GetActiveRenderStreamCount(v60, 0xAu) + ActiveRenderStreamCount;
  v18 = CProcess::GetActiveRenderStreamCount(v60, 2u) + v17;
  v48 = v18 + CProcess::GetActiveRenderStreamCount(v60, 1u);
  SessionId = (*(unsigned __int8 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 64LL))(a4);
  v19 = (unsigned int)v59;
  v20 = (int *)v60;
  v21 = *((int *)v60 + 88);
  v47 = 0LL;
  if ( (int)CProcess::GetActiveStreamCountStatsForEndpoint(v60, v49, SessionId, &v47) >= 0 )
  {
    ++v47[v19];
    if ( SessionId )
    {
      ++v20[87];
    }
    else
    {
      ++v20[86];
      if ( (unsigned int)CProcess::GetActiveRenderStreamCount((CProcess *)v20, 3u)
        || (unsigned int)CProcess::GetActiveRenderStreamCount((CProcess *)v20, 8u) )
      {
        v20[88] = 0;
      }
      else if ( (unsigned int)CProcess::GetActiveRenderStreamCount((CProcess *)v20, 2u) )
      {
        v20[88] = 1;
      }
      else
      {
        v20[88] = (unsigned int)CProcess::GetActiveRenderStreamCount((CProcess *)v20, 0xBu)
               || (unsigned int)CProcess::GetActiveRenderStreamCount((CProcess *)v20, 0xAu)
               || (unsigned int)CProcess::GetActiveRenderStreamCount((CProcess *)v20, 1u)
                ? 2
                : ((unsigned int)CProcess::GetActiveRenderStreamCount((CProcess *)v20, 7u) == 0) + 3;
      }
    }
    if ( v20[87] + v20[86] == 1 )
    {
      CProcess::EnsureBamExemption((CProcess *)v20);
    }
  }
  v22 = v20[88];
  if ( (_DWORD)v21 != (_DWORD)v22
    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_dSS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (__int64)off_1800567C8[v22],
      (__int64)WPP_GLOBAL_Control,
      v20[40],
      off_1800567C8[v21],
      off_1800567C8[v22]);
  }
  if ( (*(unsigned __int8 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 64LL))(a4)
    || (_DWORD)v59 == 2
    || CApplication::IsUnrestrictedBackgroundAudioCapable(v45) )
  {
    v23 = v60;
    if ( *((_DWORD *)v60 + 129) == 3 )
    {
      *(_QWORD *)((char *)v60 + 516) = 0LL;
      *((_DWORD *)v23 + 131) = 4;
    }
    CApplication::RemoveAudioPlaybackRestriction(v45);
    CProcess::DeleteInactivityTimer(v60);
    CApplication::CleanupBCMStartupLatencyGracePeriod(v45);
  }
  v24 = (int)v59;
  if ( (_DWORD)v59 == 2 )
  {
    CApplication::ApplySmtcRelatedPolicy(v45);
    v24 = (int)v59;
  }
  if ( *((_DWORD *)v60 + 116)
    && (v24 == 2 || CApplication::IsUnrestrictedBackgroundAudioCapable(v45))
    && *((_DWORD *)v45 + 108) )
  {
    CApplication::CommitGoodFaithPLMExemption(v45);
  }
  if ( (*(unsigned __int8 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 64LL))(a4)
    && (unsigned int)CApplication::IsBackgroundMediaRecordingCapable(v45) )
  {
    CApplicationManager::ApplyPBMPolicyForAllAppsInSession(v6, *((_DWORD *)v45 + 53), 0);
  }
  v46 = 0;
  v50 = 0LL;
  (**(void (__fastcall ***)(struct IAudioStreamInfo *, GUID *, struct IDuckingController **))a4)(
    a4,
    &GUID_390561ae_7375_4558_aff9_667acfe35ac5,
    &v50);
  v52 = v50;
  (*(void (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 64LL))(a4);
  LODWORD(v47) = (_DWORD)v59;
  SessionId = *((_DWORD *)v60 + 41);
  v25 = HIBYTE(SessionId);
  v26 = BYTE2(SessionId);
  v27 = BYTE1(SessionId);
  v28 = (unsigned __int8)SessionId;
  v29 = (_RTL_CRITICAL_SECTION *)((char *)g_ApplicationManager + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32));
  v53 = v29;
  v51 = 0LL;
  EnterCriticalSection(&stru_180069AB8);
  v30 = 2
      * (qword_180069B10 & (0x100000001B3LL
                          * (v25 ^ (0x100000001B3LL
                                  * (v26 ^ (0x100000001B3LL * (v27 ^ (0x100000001B3LL * (v28 ^ 0xCBF29CE484222325uLL)))))))));
  v31 = *(_QWORD *)(qword_180069AF8
                  + 16
                  * (qword_180069B10 & (0x100000001B3LL
                                      * (v25 ^ (0x100000001B3LL
                                              * (v26 ^ (0x100000001B3LL
                                                      * (v27 ^ (0x100000001B3LL * (v28 ^ 0xCBF29CE484222325uLL)))))))))
                  + 8);
  v32 = SessionId;
  if ( v31 == qword_180069AE8 )
  {
LABEL_55:
    v31 = 0LL;
  }
  else
  {
    while ( SessionId != *(_DWORD *)(v31 + 16) )
    {
      if ( v31 == *(_QWORD *)(qword_180069AF8 + 8 * v30) )
      {
        goto LABEL_55;
      }
      v31 = *(_QWORD *)(v31 + 8);
    }
  }
  v33 = qword_180069AE8;
  if ( v31 )
  {
    v33 = v31;
  }
  if ( v33 == qword_180069AE8 )
  {
    LeaveCriticalSection(&stru_180069AB8);
    v34 = TsSessionCreate(v32, &v51);
    v35 = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1082LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
        (const char *)(unsigned int)v34);
      v36 = v35;
      v37 = 1700LL;
      goto LABEL_61;
    }
    v40 = v51;
  }
  else
  {
    v40 = *(struct TSSession **)(v33 + 24);
    LeaveCriticalSection(&stru_180069AB8);
  }
  SessionId = 0;
  v41 = v52;
  v42 = (unsigned int)v47;
  updated = UpdatePolicyGainsFromStreamClassPolicyTable(v40, v49, (unsigned int)v47, 1, 0, v52, (int *)&SessionId);
  if ( updated >= 0 )
  {
    v38 = SessionId;
    v44 = UpdatePolicyGainsFromStreamClassPolicyTable(v40, v49, v42, 0, 0, v41, (int *)&SessionId);
    if ( v44 >= 0 )
    {
      if ( v38 || (v38 = 0, SessionId) )
      {
        v38 = 1;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1712LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
        (const char *)(unsigned int)v44);
    }
    if ( v29 )
    {
      LeaveCriticalSection(v29);
    }
    goto LABEL_64;
  }
  v36 = (unsigned int)updated;
  v37 = 1705LL;
LABEL_61:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v37,
    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
    (const char *)v36);
  if ( v29 )
  {
    LeaveCriticalSection(v29);
  }
  v38 = v46;
LABEL_64:
  if ( v50 )
  {
    (*(void (__fastcall **)(struct IDuckingController *))(*(_QWORD *)v50 + 16LL))(v50);
  }
  if ( v38 )
  {
    CApplicationManager::UpdateVolumeForAllAppsInSession((__int64)v6, *((_DWORD *)v45 + 53), 3);
  }
  CApplicationManager::ApplyPBMPolicyForAllAppsInSession(v6, *((_DWORD *)v45 + 53), 0);
  if ( ((unsigned int)((_DWORD)v59 - 1) <= 1 || (unsigned int)((_DWORD)v59 - 10) <= 1) && !v48 )
  {
    CApplication::SendTrackStateNotification((__int64)v45);
  }
  if ( (unsigned int)CApplication::HasBackgroundAudioTask(v45) )
  {
    CApplicationManager::SendBackgroundStreamStateChangedNotifiction(v6);
  }
  if ( *((_DWORD *)v60 + 116) )
  {
    if ( Microsoft_Windows_AudioEnableBits < 0 )
    {
      McTemplateU0zqq_EventWriteTransfer(
        v39,
        &EVT_PBM_STREAM_STARTED,
        *((const wchar_t **)v45 + 3),
        *((_DWORD *)v60 + 40),
        (char)v59);
    }
  }
  return 0LL;
}
