/*
 * XREFs of ?Start@CAudioDeviceGraph@@UEAAJPEAUISaDeviceCallback@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetStreamingResourceManagerInternal@CAudioDeviceGraph@@AEAAJPEAPEAUIAudioStreamingResourceRegistration@@@Z
 *     ?GetTail@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@XZ
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Start@CPipeInstance@@QEAAJXZ
 *     ?Start@DurationTracker@CAudioDeviceGraph@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_fd363d759ea9383e34f29f9fac21f9f1_::_lambda_fd363d759ea9383e34f29f9fac21f9f1_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioDeviceGraph::Start(CAudioDeviceGraph *this, struct ISaDeviceCallback *a2)
{
  _RTL_CRITICAL_SECTION *v4; // r14
  __int64 v5; // rdi
  int StreamingResourceManagerInternal; // eax
  __int64 v7; // rbx
  void (__fastcall *v8)(__int64, __int64); // rsi
  __int64 v9; // rax
  _QWORD *v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // esi
  _QWORD *v15; // r13
  CPipeInstance *v16; // rcx
  int v17; // eax
  int v19; // eax
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  const struct _tlgProvider_t *v23; // rax
  __int64 v24; // [rsp+30h] [rbp-50h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  __int64 v26; // [rsp+48h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-30h] BYREF
  void *v28; // [rsp+60h] [rbp-20h]
  int v29; // [rsp+68h] [rbp-18h]
  int v30; // [rsp+6Ch] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 264);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
  if ( *((_DWORD *)this + 64) )
  {
    v5 = *lambda_fd363d759ea9383e34f29f9fac21f9f1_::_lambda_fd363d759ea9383e34f29f9fac21f9f1_(
            &EventDescriptor,
            (__int64)this);
    *(_QWORD *)&EventDescriptor.Id = 0LL;
    StreamingResourceManagerInternal = CAudioDeviceGraph::GetStreamingResourceManagerInternal(
                                         this,
                                         (struct IAudioStreamingResourceRegistration **)&EventDescriptor);
    if ( StreamingResourceManagerInternal < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        630LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
        (const char *)(unsigned int)StreamingResourceManagerInternal);
    }
    v7 = *(_QWORD *)&EventDescriptor.Id;
    if ( *(_QWORD *)&EventDescriptor.Id )
    {
      v8 = *(void (__fastcall **)(__int64, __int64))(**(_QWORD **)&EventDescriptor.Id + 72LL);
      v9 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 2) + 48LL))((char *)this + 16);
      v8(v7, v9);
    }
    v10 = *(_QWORD **)(*(_QWORD *)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetTail(*((_QWORD *)this + 20) + 16LL)
                     + 32LL);
    *(_QWORD *)&EventDescriptor.Id = 0LL;
    v11 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, EVENT_DESCRIPTOR *))*v10)(
            *v10,
            &GUID_30a99515_1527_4451_af9f_00c5f0234daf,
            &EventDescriptor);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        651LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
        (const char *)(unsigned int)v11);
    }
    v12 = *(_QWORD *)&EventDescriptor.Id;
    if ( *(_QWORD *)&EventDescriptor.Id && v7 )
    {
      v24 = 0LL;
      v19 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&EventDescriptor.Id)(
              *(_QWORD *)&EventDescriptor.Id,
              &GUID_d4952f5a_a0b2_4cc4_8b82_9358488dd8ac,
              &v24);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          658LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
          (const char *)(unsigned int)v19);
      }
      v20 = v24;
      if ( v24 )
      {
        v21 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v7 + 56LL))(v7, v24, (char *)this + 368);
        if ( v21 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            662LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
            (const char *)(unsigned int)v21);
        }
        v20 = v24;
      }
      if ( v20 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      v12 = *(_QWORD *)&EventDescriptor.Id;
    }
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v26 = 0LL;
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, struct ISaDeviceCallback *, __int64))(**((_QWORD **)this + 19)
                                                                                            + 24LL))(
            *((_QWORD *)this + 19),
            &v26,
            a2,
            v7);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        670LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
        (const char *)(unsigned int)v13);
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 80LL))(v5);
      if ( v4 )
      {
        LeaveCriticalSection(v4);
      }
      return v14;
    }
    else
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
      v15 = (_QWORD *)*((_QWORD *)this + 21);
      while ( v15 )
      {
        v16 = (CPipeInstance *)v15[2];
        v15 = (_QWORD *)*v15;
        v17 = CPipeInstance::Start(v16);
        LODWORD(v24) = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            678LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
            (const char *)(unsigned int)v17);
          if ( this != (CAudioDeviceGraph *)-216LL )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
          }
          if ( v7 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 80LL))(v5);
          if ( v4 )
          {
            LeaveCriticalSection(v4);
          }
          return (unsigned int)v24;
        }
      }
      if ( this != (CAudioDeviceGraph *)-216LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
      }
      CAudioDeviceGraph::DurationTracker::Start((LARGE_INTEGER *)this + 10);
      v23 = AudioDgTelemetryProvider::Provider(v22);
      if ( *(_DWORD *)v23 > 4u
        && (*((_BYTE *)v23 + 16) & 1) != 0
        && (*((_QWORD *)v23 + 3) & 1LL) == *((_QWORD *)v23 + 3) )
      {
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        *(_DWORD *)&EventDescriptor.Level = 4;
        EventDescriptor.Keyword = 1LL;
        UserData.Ptr = *((_QWORD *)v23 + 1);
        UserData.Size = *(unsigned __int16 *)UserData.Ptr;
        UserData.Reserved = 2;
        v28 = &unk_1400CF67D;
        v29 = 20;
        v30 = 1;
        LODWORD(v24) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(*((_QWORD *)v23 + 4), &EventDescriptor, (LPCGUID)((char *)this + 344), 0LL, 2u, &UserData);
      }
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      if ( v4 )
      {
        LeaveCriticalSection(v4);
      }
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      624LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)0x887C0013LL);
    if ( v4 )
    {
      LeaveCriticalSection(v4);
    }
    return 2289827859LL;
  }
}
