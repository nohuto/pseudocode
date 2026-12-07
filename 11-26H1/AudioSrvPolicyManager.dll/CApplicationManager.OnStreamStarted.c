/*
 * XREFs of ?OnStreamStarted@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_78bc9aa717e0c7ae8337a2b0ddd14613__void_::_Do_call
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?ApplyPBMPolicyForAllAppsInSession@CApplicationManager@@QEAAJKH@Z
 *     ?ApplySmtcRelatedPolicy@CApplication@@QEAAXXZ
 *     ?CleanupBCMStartupLatencyGracePeriod@CApplication@@QEAAXXZ
 *     ?CommitGoodFaithPLMExemption@CApplication@@QEAAJXZ
 *     ?DeleteInactivityTimer@CProcess@@QEAAXXZ
 *     ?find@?$_Hash@V?$_Umap_traits@KV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@std@@@std@@@std@@@2@AEBK@Z
 *     ?GetStreamClassPolicyGainsForEndpoint@CStreamClassPolicyGainsWrapper@@AEAAXPEBGPEAPEAVCStreamClassPolicyGains@@@Z
 *     ?HasBackgroundAudioTask@CApplication@@QEAAHXZ
 *     ?IsBackgroundMediaRecordingCapable@CApplication@@QEAAHXZ
 *     ?IsUnrestrictedBackgroundAudioCapable@CApplication@@QEAAHXZ
 *     ?OnRenderCommunicationsStreamStateChanged@CDuckingManager@@QEAAJPEAUIAudioSessionInfo@@W4_AudioStreamState@@1PEAUIAudioStreamInfo@@@Z
 *     ?Provider@AudioSrvPolicyManagerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?RemoveAudioPlaybackRestriction@CApplication@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendBackgroundStreamStateChangedNotifiction@CApplicationManager@@QEAAXXZ
 *     ?SendTrackStateNotification@CApplication@@QEAAJW4__MIDL___MIDL_itf_audiosrv_0000_0000_0003@@@Z
 *     ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 *     ?UpdateStreamClassGainStage@CStreamClassPolicyGains@@QEAAJK_NAEBV?$shared_ptr@VDuckingDescriptor@@@std@@HPEAUIDuckingController@@PEAH@Z
 *     ?UpdateStreamCountAndProcessCategory@CProcess@@IEAAXPEBGKHHPEAHPEAW4_APPLICATION_CATEGORY@@@Z
 *     ?UpdateVolumeForAllAppsInSession@CApplicationManager@@QEAAJKW4AudioVolumeChangeType@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0zqq_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CApplicationManager::OnStreamStarted(
        CApplicationManager *this,
        CApplication **a2,
        struct IAudioSessionInfo *a3,
        struct IAudioStreamInfo *a4)
{
  CApplicationManager *v6; // r13
  const struct _tlgProvider_t *v7; // rax
  const struct _tlgProvider_t *v8; // rdi
  _BYTE *v9; // rdx
  __int64 v10; // rax
  int v11; // eax
  unsigned int v12; // eax
  CProcess *v13; // rdi
  unsigned int v14; // ecx
  __int64 v15; // r8
  unsigned __int16 *v16; // r15
  int v17; // r14d
  int v18; // r9d
  __int64 v19; // rdx
  int v20; // esi
  int v21; // r9d
  int v22; // edi
  int v23; // r9d
  int v24; // r11d
  __int64 v25; // r9
  int v26; // r12d
  unsigned __int8 v27; // al
  unsigned int v28; // ecx
  BOOL v29; // r13d
  __int64 v30; // r15
  DWORD v31; // ebx
  _RTL_CRITICAL_SECTION *v32; // rdi
  __int64 v33; // rcx
  struct TSSession *v34; // r8
  int v35; // r12d
  unsigned int v36; // r14d
  unsigned int v37; // eax
  unsigned int v38; // ecx
  _QWORD *k; // rbx
  _QWORD *v40; // rcx
  unsigned int v41; // esi
  unsigned int v42; // eax
  __int64 i; // rdx
  _QWORD *j; // rbx
  _QWORD *v45; // rcx
  _RTL_CRITICAL_SECTION *v46; // rcx
  CApplicationManager *v47; // rbx
  __int64 v48; // rcx
  CProcess *v50; // rax
  __int64 *v51; // rbx
  int v52; // edx
  int updated; // ebx
  __int64 v54; // rdx
  __int64 v55; // rdx
  __int64 *v56; // rbx
  int v57; // edx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  int v61; // eax
  unsigned int v62; // ebx
  unsigned int v63; // [rsp+40h] [rbp-C0h] BYREF
  char *LockSemaphore; // [rsp+48h] [rbp-B8h] BYREF
  int v65; // [rsp+50h] [rbp-B0h] BYREF
  CApplication *v66; // [rsp+58h] [rbp-A8h] BYREF
  struct TSSession *v67; // [rsp+60h] [rbp-A0h] BYREF
  CProcess *v68; // [rsp+68h] [rbp-98h] BYREF
  LPCRITICAL_SECTION v69; // [rsp+70h] [rbp-90h] BYREF
  __int64 v70; // [rsp+78h] [rbp-88h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v72; // [rsp+88h] [rbp-78h] BYREF
  __int64 v73; // [rsp+90h] [rbp-70h] BYREF
  CApplicationManager *v74; // [rsp+98h] [rbp-68h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A0h] [rbp-60h] BYREF
  _RTL_CRITICAL_SECTION *v76[4]; // [rsp+B0h] [rbp-50h] BYREF
  char v77; // [rsp+D0h] [rbp-30h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+E0h] [rbp-20h] BYREF
  void *v79; // [rsp+F0h] [rbp-10h]
  int v80; // [rsp+F8h] [rbp-8h]
  int v81; // [rsp+FCh] [rbp-4h]
  _BYTE *v82; // [rsp+100h] [rbp+0h]
  int v83; // [rsp+108h] [rbp+8h]
  int v84; // [rsp+10Ch] [rbp+Ch]
  LPCRITICAL_SECTION *v85; // [rsp+110h] [rbp+10h]
  __int64 v86; // [rsp+118h] [rbp+18h]
  __int64 *v87; // [rsp+120h] [rbp+20h]
  __int64 v88; // [rsp+128h] [rbp+28h]
  LPCRITICAL_SECTION *p_lpCriticalSection; // [rsp+130h] [rbp+30h]
  __int64 v90; // [rsp+138h] [rbp+38h]
  int *v91; // [rsp+140h] [rbp+40h]
  __int64 v92; // [rsp+148h] [rbp+48h]
  struct TSSession **v93; // [rsp+150h] [rbp+50h]
  __int64 v94; // [rsp+158h] [rbp+58h]
  unsigned __int16 **v95; // [rsp+160h] [rbp+60h]
  __int64 v96; // [rsp+168h] [rbp+68h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v68 = (CProcess *)a2;
  v6 = g_ApplicationManager;
  v74 = g_ApplicationManager;
  v66 = a2[28];
  v7 = AudioSrvPolicyManagerTelemetryProvider::Provider();
  v8 = v7;
  if ( *(_DWORD *)v7 > 4u
    && (*((_DWORD *)v7 + 4) & 0x8000LL) != 0
    && (*((_QWORD *)v7 + 3) & 0x8000LL) == *((_QWORD *)v7 + 3) )
  {
    v72 = (unsigned __int16 *)(*(__int64 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 80LL))(a4);
    LODWORD(v67) = (*(__int64 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 48LL))(a4);
    v65 = (*(__int64 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 56LL))(a4);
    LODWORD(lpCriticalSection) = *((_DWORD *)v68 + 40);
    LODWORD(v70) = *((_DWORD *)v66 + 53);
    v69 = (LPCRITICAL_SECTION)*((_QWORD *)v66 + 87);
    v9 = (_BYTE *)*((_QWORD *)v66 + 3);
    v95 = &v72;
    v96 = 8LL;
    v93 = &v67;
    v94 = 4LL;
    v91 = &v65;
    v92 = 4LL;
    p_lpCriticalSection = &lpCriticalSection;
    v90 = 4LL;
    v87 = &v70;
    v88 = 4LL;
    v85 = &v69;
    v86 = 8LL;
    if ( v9 )
    {
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( *(_WORD *)&v9[2 * v10] );
      v11 = 2 * v10 + 2;
    }
    else
    {
      v9 = byte_180057D4C;
      v11 = 2;
    }
    v82 = v9;
    v83 = v11;
    v84 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 4;
    EventDescriptor.Keyword = 0x8000LL;
    UserData.Ptr = *((_QWORD *)v8 + 1);
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    UserData.Reserved = 2;
    v79 = &unk_18005C8F6;
    v80 = 94;
    v81 = 1;
    LODWORD(LockSemaphore) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(*((_QWORD *)v8 + 4), &EventDescriptor, 0LL, 0LL, 9u, &UserData);
  }
  v12 = (*(__int64 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 48LL))(a4);
  v13 = v68;
  if ( v12 >= 0x18 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      39LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\workitem.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v63 = v12;
  if ( !(*(unsigned int (__fastcall **)(CProcess *))(*(_QWORD *)v68 + 96LL))(v68) )
  {
    goto LABEL_11;
  }
  v14 = v63;
  if ( dword_1800576E0[v63] )
  {
    if ( (*(unsigned int (__fastcall **)(CProcess *))(*(_QWORD *)v13 + 136LL))(v13)
      || (*(unsigned int (__fastcall **)(CProcess *))(*(_QWORD *)v13 + 376LL))(v13) )
    {
LABEL_11:
      v14 = v63;
      goto LABEL_12;
    }
    v14 = 0;
    v63 = 0;
  }
LABEL_12:
  if ( v14 == 3 && !(*(unsigned int (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 56LL))(a4) )
  {
    CDuckingManager::OnRenderCommunicationsStreamStateChanged(v59, (__int64)a3, v60, 1, (__int64)a4);
  }
  v76[1] = (_RTL_CRITICAL_SECTION *)&v68;
  v76[2] = (_RTL_CRITICAL_SECTION *)&v66;
  v76[3] = (_RTL_CRITICAL_SECTION *)&v63;
  v77 = 1;
  v16 = (unsigned __int16 *)(*(__int64 (__fastcall **)(struct IAudioSessionInfo *))(*(_QWORD *)a3 + 72LL))(a3);
  v72 = v16;
  v17 = 0;
  v18 = 0;
  v19 = *((unsigned int *)v68 + 68);
  if ( (int)v19 > 0 )
  {
    v15 = 0LL;
    do
    {
      if ( v15 < 0 || v18 >= (int)v19 )
      {
        ATL::_AtlRaiseException();
        __debugbreak();
      }
      v17 += *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v68 + 33) + v15) + 44LL);
      ++v18;
      v15 += 8LL;
    }
    while ( v18 < (int)v19 );
  }
  v20 = 0;
  v21 = 0;
  if ( (int)v19 > 0 )
  {
    v15 = 0LL;
    do
    {
      if ( v15 < 0 || v21 >= (int)v19 )
      {
        ATL::_AtlRaiseException();
        __debugbreak();
      }
      v20 += *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v68 + 33) + v15) + 40LL);
      ++v21;
      v15 += 8LL;
    }
    while ( v21 < (int)v19 );
  }
  v22 = 0;
  v23 = 0;
  if ( (int)v19 > 0 )
  {
    v15 = 0LL;
    do
    {
      if ( v15 < 0 || v23 >= (int)v19 )
      {
        ATL::_AtlRaiseException();
        __debugbreak();
      }
      v22 += *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v68 + 33) + v15) + 8LL);
      ++v23;
      v15 += 8LL;
    }
    while ( v23 < (int)v19 );
  }
  v24 = 0;
  v25 = 0LL;
  if ( (int)v19 > 0 )
  {
    v15 = 0LL;
    do
    {
      if ( v15 < 0 || (int)v25 >= (int)v19 )
      {
        ATL::_AtlRaiseException();
        __debugbreak();
      }
      v24 += *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v68 + 33) + v15) + 4LL);
      v25 = (unsigned int)(v25 + 1);
      v15 += 8LL;
    }
    while ( (int)v25 < (int)v19 );
  }
  v26 = v17 + v20 + v24 + v22;
  v65 = v26;
  v27 = (*(__int64 (__fastcall **)(struct IAudioStreamInfo *, __int64, __int64, __int64))(*(_QWORD *)a4 + 64LL))(
          a4,
          v19,
          v15,
          v25);
  CProcess::UpdateStreamCountAndProcessCategory(v68, v16, v63, 1, v27, 0LL, 0LL);
  if ( (*(unsigned __int8 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 64LL))(a4)
    || v63 == 2
    || CApplication::IsUnrestrictedBackgroundAudioCapable(v66) )
  {
    v50 = v68;
    if ( *((_DWORD *)v68 + 119) == 3 )
    {
      *(_QWORD *)((char *)v68 + 476) = 0LL;
      *((_DWORD *)v50 + 121) = 4;
    }
    CApplication::RemoveAudioPlaybackRestriction(v66);
    CProcess::DeleteInactivityTimer((_RTL_CRITICAL_SECTION *)v68);
    CApplication::CleanupBCMStartupLatencyGracePeriod((_RTL_CRITICAL_SECTION *)v66);
  }
  v28 = v63;
  if ( v63 == 2 )
  {
    CApplication::ApplySmtcRelatedPolicy(v66);
    v28 = v63;
  }
  if ( *((_DWORD *)v68 + 106)
    && (v28 == 2 || CApplication::IsUnrestrictedBackgroundAudioCapable(v66))
    && *((_DWORD *)v66 + 108) )
  {
    CApplication::CommitGoodFaithPLMExemption(v66);
  }
  if ( (*(unsigned __int8 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 64LL))(a4)
    && (unsigned int)CApplication::IsBackgroundMediaRecordingCapable(v66) )
  {
    CApplicationManager::ApplyPBMPolicyForAllAppsInSession(v6, *((_DWORD *)v66 + 53), 0);
  }
  v29 = 0;
  v73 = 0LL;
  (**(void (__fastcall ***)(struct IAudioStreamInfo *, GUID *, __int64 *))a4)(
    a4,
    &GUID_390561ae_7375_4558_aff9_667acfe35ac5,
    &v73);
  v70 = v73;
  (*(void (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 64LL))(a4);
  v30 = v63;
  v31 = *((_DWORD *)v68 + 41);
  v32 = (_RTL_CRITICAL_SECTION *)((char *)g_ApplicationManager + 32);
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32));
  *(_QWORD *)&EventDescriptor.Id = v32;
  LODWORD(LockSemaphore) = v31;
  v67 = 0LL;
  EnterCriticalSection(&stru_180069A18);
  v76[0] = &stru_180069A18;
  std::_Hash<std::_Umap_traits<unsigned long,std::unique_ptr<TSSession>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::unique_ptr<TSSession>>>,0>>::find(
    v33,
    (__int64 *)&v69,
    (const unsigned __int8 *)&LockSemaphore);
  if ( v69 == (LPCRITICAL_SECTION)qword_180069A48 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(v76);
    v61 = TsSessionCreate(v31, &v67);
    v62 = v61;
    if ( v61 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1084LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
        (const char *)(unsigned int)v61);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1703LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
        (const char *)v62);
      if ( v32 )
      {
        LeaveCriticalSection(v32);
      }
      goto LABEL_69;
    }
    v34 = v67;
    LockSemaphore = (char *)v67;
  }
  else
  {
    LockSemaphore = (char *)v69->LockSemaphore;
    LeaveCriticalSection(&stru_180069A18);
    v34 = (struct TSSession *)LockSemaphore;
  }
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  while ( 1 )
  {
    if ( v37 >= 0x18 )
    {
      v29 = v35;
      v41 = 0;
      v42 = 0;
      for ( i = 0LL; ; i = v41 )
      {
        while ( 1 )
        {
          if ( v42 >= 0x18 )
          {
            v29 = v29 || v35;
            if ( lpCriticalSection )
            {
              v46 = lpCriticalSection;
              goto LABEL_67;
            }
            goto LABEL_68;
          }
          LODWORD(v67) = 0;
          if ( qword_180052880[24 * v30 + (unsigned int)i] )
          {
            break;
          }
LABEL_55:
          v42 = ++v41;
          i = v41;
        }
        for ( j = (_QWORD *)*((_QWORD *)v34 + 133); ; j = (_QWORD *)*j )
        {
          if ( !j )
          {
            v34 = (struct TSSession *)LockSemaphore;
            goto LABEL_55;
          }
          v45 = (_QWORD *)j[1];
          if ( v45[3] > 7uLL )
          {
            v45 = (_QWORD *)*v45;
          }
          if ( !(unsigned int)_o__wcsicmp((__int64)v45, qword_180052880[24 * v30 + v41]) )
          {
            break;
          }
        }
        v34 = (struct TSSession *)LockSemaphore;
        v56 = (__int64 *)(j[1] + 32LL);
        v57 = *(_DWORD *)(*v56 + 24);
        if ( !v57 )
        {
          break;
        }
        if ( v57 == 1 )
        {
          updated = CStreamClassPolicyGains::UpdateStreamClassGainStage(
                      (LPCRITICAL_SECTION)(LockSemaphore + 136),
                      v41,
                      0,
                      v56,
                      0,
                      v70,
                      (__int64)&v67);
          if ( updated < 0 )
          {
            v58 = 142LL;
            goto LABEL_111;
          }
          goto LABEL_141;
        }
        if ( v57 == 2 )
        {
          updated = CStreamClassPolicyGains::UpdateStreamClassGainStage(
                      (LPCRITICAL_SECTION)LockSemaphore + 14,
                      v41,
                      0,
                      v56,
                      0,
                      v70,
                      (__int64)&v67);
          if ( updated < 0 )
          {
            v58 = 152LL;
            goto LABEL_111;
          }
LABEL_141:
          v34 = (struct TSSession *)LockSemaphore;
        }
        if ( v35 || (_DWORD)v67 )
        {
          v35 = 1;
          goto LABEL_55;
        }
        v35 = 0;
        v42 = ++v41;
      }
      v69 = 0LL;
      CStreamClassPolicyGainsWrapper::GetStreamClassPolicyGainsForEndpoint(
        (CStreamClassPolicyGainsWrapper *)(LockSemaphore + 72),
        v72,
        (struct CStreamClassPolicyGains **)&v69);
      updated = CStreamClassPolicyGains::UpdateStreamClassGainStage(v69, v41, 0, v56, 0, v70, (__int64)&v67);
      if ( updated < 0 )
      {
        v58 = 132LL;
LABEL_111:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v58,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\streamclasspolicymanager.cpp",
          (const char *)(unsigned int)updated);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1682LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
          (const char *)(unsigned int)updated);
        v55 = 1715LL;
        goto LABEL_102;
      }
      goto LABEL_141;
    }
    LODWORD(v67) = 0;
    if ( !qword_180051680[24 * v30 + v38] )
    {
      goto LABEL_45;
    }
    for ( k = (_QWORD *)*((_QWORD *)v34 + 133); ; k = (_QWORD *)*k )
    {
      if ( !k )
      {
        v34 = (struct TSSession *)LockSemaphore;
        goto LABEL_45;
      }
      v40 = (_QWORD *)k[1];
      if ( v40[3] > 7uLL )
      {
        v40 = (_QWORD *)*v40;
      }
      if ( !(unsigned int)_o__wcsicmp((__int64)v40, qword_180051680[24 * v30 + v36]) )
      {
        break;
      }
    }
    v34 = (struct TSSession *)LockSemaphore;
    v51 = (__int64 *)(k[1] + 32LL);
    v52 = *(_DWORD *)(*v51 + 24);
    if ( !v52 )
    {
      v69 = 0LL;
      CStreamClassPolicyGainsWrapper::GetStreamClassPolicyGainsForEndpoint(
        (CStreamClassPolicyGainsWrapper *)(LockSemaphore + 72),
        v72,
        (struct CStreamClassPolicyGains **)&v69);
      updated = CStreamClassPolicyGains::UpdateStreamClassGainStage(v69, v36, 1, v51, 0, v70, (__int64)&v67);
      if ( updated < 0 )
      {
        v54 = 132LL;
        goto LABEL_101;
      }
      goto LABEL_134;
    }
    if ( v52 == 1 )
    {
      updated = CStreamClassPolicyGains::UpdateStreamClassGainStage(
                  (LPCRITICAL_SECTION)(LockSemaphore + 136),
                  v36,
                  1,
                  v51,
                  0,
                  v70,
                  (__int64)&v67);
      if ( updated < 0 )
      {
        v54 = 142LL;
        goto LABEL_101;
      }
      goto LABEL_134;
    }
    if ( v52 != 2 )
    {
      goto LABEL_104;
    }
    updated = CStreamClassPolicyGains::UpdateStreamClassGainStage(
                (LPCRITICAL_SECTION)LockSemaphore + 14,
                v36,
                1,
                v51,
                0,
                v70,
                (__int64)&v67);
    if ( updated < 0 )
    {
      break;
    }
LABEL_134:
    v34 = (struct TSSession *)LockSemaphore;
LABEL_104:
    if ( v35 || (_DWORD)v67 )
    {
      v35 = 1;
LABEL_45:
      v37 = ++v36;
      v38 = v36;
    }
    else
    {
      v35 = 0;
      v37 = ++v36;
      v38 = v36;
    }
  }
  v54 = 152LL;
LABEL_101:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v54,
    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\streamclasspolicymanager.cpp",
    (const char *)(unsigned int)updated);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1682LL,
    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
    (const char *)(unsigned int)updated);
  v55 = 1708LL;
LABEL_102:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v55,
    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
    (const char *)(unsigned int)updated);
  v46 = lpCriticalSection;
  if ( lpCriticalSection )
  {
LABEL_67:
    LeaveCriticalSection(v46);
  }
LABEL_68:
  v26 = v65;
LABEL_69:
  if ( v73 )
  {
    (*(void (__fastcall **)(__int64, __int64, struct TSSession *))(*(_QWORD *)v73 + 16LL))(v73, i, v34);
  }
  v47 = v74;
  if ( v29 )
  {
    CApplicationManager::UpdateVolumeForAllAppsInSession((__int64)v74, *((_DWORD *)v66 + 53), 3);
  }
  CApplicationManager::ApplyPBMPolicyForAllAppsInSession(v47, *((_DWORD *)v66 + 53), 0);
  if ( (v63 - 10 <= 1 || v63 - 1 <= 1) && !v26 )
  {
    CApplication::SendTrackStateNotification((__int64)v66);
  }
  if ( (unsigned int)CApplication::HasBackgroundAudioTask(v66) )
  {
    CApplicationManager::SendBackgroundStreamStateChangedNotifiction(v47);
  }
  if ( *((_DWORD *)v68 + 106) )
  {
    if ( Microsoft_Windows_AudioEnableBits < 0 )
    {
      McTemplateU0zqq_EventWriteTransfer(
        v48,
        &EVT_PBM_STREAM_STARTED,
        *((const wchar_t **)v66 + 3),
        *((_DWORD *)v68 + 40),
        v63);
    }
  }
  return 0LL;
}
