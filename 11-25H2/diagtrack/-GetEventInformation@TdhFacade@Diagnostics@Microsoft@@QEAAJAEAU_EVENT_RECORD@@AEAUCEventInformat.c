/*
 * XREFs of ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x180040FD0
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180075F3C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802D3F40 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByRef@$0BA@@@33@Z @ 0x180027A18 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByRef@$0BA@@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPE.c)
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x180041660 (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 *     ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z @ 0x180041DE0 (-FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x1800423D8 (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 *     ??$_Find@U_GUID@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U_GUID@@PEAX@1@AEBU_GUID@@@Z @ 0x180042624 (--$_Find@U_GUID@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180079090 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x18007A5C0 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18007C0B0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x180089264 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B9250 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z @ 0x1800DA380 (-UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z.c)
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800DA530 (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x18019D63C (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::TdhFacade::GetEventInformation(
        PSRWLOCK SRWLock,
        _EVENT_RECORD *a2,
        struct Performance::TdhTools::CEventInformation *a3,
        void **a4,
        int *a5)
{
  ULONGLONG v6; // r15
  signed __int32 Ptr; // eax
  unsigned int v8; // esi
  int v9; // r13d
  _EVENT_RECORD *v10; // r15
  const struct _GUID *v11; // rsi
  unsigned int j; // edx
  int v13; // r12d
  TRACE_EVENT_INFO *v14; // rsi
  struct _TRACE_EVENT_INFO *v15; // rbx
  TDHSTATUS v16; // eax
  int v17; // eax
  const struct std::nothrow_t *v18; // rdx
  unsigned int v19; // edi
  const struct std::nothrow_t *v20; // rdx
  __int64 result; // rax
  unsigned int v22; // r14d
  const struct std::nothrow_t *v23; // rdx
  void *v24; // rcx
  bool v25; // bl
  int Provider; // eax
  unsigned int v27; // ebx
  PEVENT_RECORD v28; // rdx
  __int16 v29; // ax
  int EventInformation; // eax
  unsigned int v31; // ebx
  struct _GUID *v32; // rbx
  unsigned int v33; // ecx
  unsigned int v34; // esi
  unsigned int v35; // edx
  __int64 v36; // r8
  __int64 v37; // r9
  _BYTE *v38; // rcx
  signed __int32 Ptr_high; // eax
  const struct std::nothrow_t *v40; // rdx
  unsigned int v41; // edi
  struct _GUID *i; // rsi
  __int64 v43; // r8
  int BufferSize; // [rsp+20h] [rbp-108h]
  int BufferSizea; // [rsp+20h] [rbp-108h]
  unsigned int BufferSizeb; // [rsp+20h] [rbp-108h]
  unsigned int v47; // [rsp+40h] [rbp-E8h] BYREF
  PEVENT_RECORD Event; // [rsp+48h] [rbp-E0h] BYREF
  int v49; // [rsp+50h] [rbp-D8h]
  Microsoft::Diagnostics::EventMetadata::CProvider *v50; // [rsp+58h] [rbp-D0h] BYREF
  struct _GUID *v51[2]; // [rsp+60h] [rbp-C8h]
  __int64 v52; // [rsp+70h] [rbp-B8h]
  int v53; // [rsp+78h] [rbp-B0h] BYREF
  unsigned int Data1; // [rsp+7Ch] [rbp-ACh] BYREF
  ULONGLONG UnbiasedTime; // [rsp+80h] [rbp-A8h] BYREF
  struct Performance::TdhTools::CEventInformation *v56; // [rsp+88h] [rbp-A0h]
  struct _GUID *v57; // [rsp+90h] [rbp-98h] BYREF
  void **v58; // [rsp+98h] [rbp-90h]
  int *v59; // [rsp+A0h] [rbp-88h]
  __int128 Src; // [rsp+A8h] [rbp-80h] BYREF
  __int64 v61; // [rsp+B8h] [rbp-70h]
  __int64 v62; // [rsp+C0h] [rbp-68h]
  _BYTE v63[32]; // [rsp+C8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v58 = a4;
  v56 = a3;
  Event = a2;
  v59 = a5;
  if ( a5 )
    *a5 = 0;
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  try
  {
    v6 = UnbiasedTime >> 20;
    Ptr = (signed __int32)SRWLock[5].Ptr;
    v8 = (UnbiasedTime >> 20) - Ptr;
    if ( v8 >= 0x6B4 && Ptr == _InterlockedCompareExchange((volatile signed __int32 *)&SRWLock[5], v6, Ptr) )
    {
      *(_OWORD *)v51 = 0LL;
      v52 = 0LL;
      v32 = 0LL;
      v9 = 3;
      if ( (int)Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats(SRWLock) >= 0
        && v51[0] != v51[1] )
      {
        v33 = 2 * v8;
        v49 = 2 * v8;
        do
        {
          v34 = v6 - (*(_QWORD *)v32[1].Data4 >> 20);
          if ( v34 > v33 )
          {
            v35 = Microsoft::Diagnostics::EventMetadata::CLookupContext::UnloadProvider(
                    SRWLock,
                    v32,
                    *(_QWORD *)v32[1].Data4);
            v38 = SRWLock[6].Ptr;
            if ( v38
              && *(_DWORD *)v38 > 4u
              && (v38[16] & 3) != 0
              && (*((_QWORD *)v38 + 3) & 3LL) == *((_QWORD *)v38 + 3) )
            {
              v53 = 105 * v34;
              Data1 = v32[1].Data1;
              v57 = v32;
              v47 = v35;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                (__int64)v38,
                (__int64)&unk_18041053D,
                v36,
                v37,
                (__int64)&v47,
                (__int64 *)&v57,
                (__int64)&Data1,
                (__int64)&v53);
            }
            v33 = v49;
          }
          v32 += 2;
        }
        while ( v32 != v51[1] );
        Ptr_high = HIDWORD(SRWLock[5].Ptr);
        if ( (unsigned int)(v6 - Ptr_high) >= 0x10C20
          && Ptr_high == _InterlockedCompareExchange((volatile signed __int32 *)&SRWLock[5].Ptr + 1, v6, Ptr_high) )
        {
          Src = 0LL;
          v61 = 0LL;
          v62 = 7LL;
          LOWORD(Src) = 0;
          v32 = v51[0];
          std::wstring::reserve(&Src, 75 * (((char *)v51[1] - (char *)v51[0]) >> 5));
          for ( i = v32; i != v51[1]; i += 2 )
          {
            v47 = 105 * (v6 - (*(_QWORD *)i[1].Data4 >> 20));
            std::wstring::append(&Src, L"[");
            LOBYTE(v43) = 1;
            Microsoft::Diagnostics::Utils::String::StringFromGuidW(v63, i, v43);
            std::wstring::append(&Src);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
            std::wstring::append(&Src, L",");
            std::to_wstring(v63, i[1].Data1);
            std::wstring::append(&Src);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
            std::wstring::append(&Src, L",");
            std::to_wstring(v63, v47);
            std::wstring::append(&Src);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
            std::wstring::append(&Src, L"] ");
          }
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
        }
        else
        {
          v32 = v51[0];
        }
      }
      if ( v32 )
        std::_Deallocate<16,0>(v32, (v52 - (_QWORD)v32) & 0xFFFFFFFFFFFFFFE0uLL);
    }
    else
    {
      v9 = 3;
    }
    v10 = Event;
    v11 = (const struct _GUID *)((char *)Event + 24);
    if ( *((_DWORD *)Event + 6) == 1761466624
      && *((_DWORD *)Event + 7) == *(_DWORD *)&EventTraceGuid.Data2
      && *((_DWORD *)Event + 8) == *(_DWORD *)EventTraceGuid.Data4
      && *((_DWORD *)Event + 9) == *(_DWORD *)&EventTraceGuid.Data4[4]
      && *((_BYTE *)Event + 45) == 67 )
    {
      if ( a5 )
        *a5 = 1;
      return 2147500036LL;
    }
    if ( *((_BYTE *)Event + 43) == 11 )
    {
LABEL_14:
      v13 = 2;
    }
    else
    {
      for ( j = 0; j < *((unsigned __int16 *)Event + 42); ++j )
      {
        if ( *(_WORD *)(*((_QWORD *)Event + 11) + 16LL * j + 2) == 11 )
          goto LABEL_14;
      }
      v9 = 6;
      AcquireSRWLockShared(SRWLock + 19);
      v25 = (PVOID)std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Find<_GUID>(
                     &SRWLock[22],
                     v11) != SRWLock[22].Ptr;
      if ( SRWLock != (PSRWLOCK)-152LL )
        ReleaseSRWLockShared(SRWLock + 19);
      if ( !v25 )
      {
        v50 = 0LL;
        if ( a5 )
          *a5 = 7;
        Provider = Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider(SRWLock, &v50, v11);
        v27 = Provider;
        if ( Provider < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x14D,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
            (const char *)(unsigned int)Provider,
            BufferSizea);
          return v27;
        }
        else
        {
          v28 = Event;
          v29 = *((_WORD *)Event + 2) & 0x20;
          if ( a5 )
            *a5 = 8;
          EventInformation = Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation(
                               v50,
                               v56,
                               (const struct _EVENT_DESCRIPTOR *)((char *)v28 + 40),
                               v29 != 0 ? 4 : 8);
          v31 = EventInformation;
          if ( EventInformation < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x152,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
              (const char *)(unsigned int)EventInformation,
              BufferSizea);
            return v31;
          }
          else
          {
            return 0LL;
          }
        }
      }
      v10 = Event;
      v13 = 5;
    }
    v14 = (TRACE_EVENT_INFO *)operator new[](0x400uLL);
    memset_0(v14, 0, 0x400uLL);
    v15 = v14;
    v50 = (Microsoft::Diagnostics::EventMetadata::CProvider *)v14;
    LODWORD(Event) = 1024;
    v16 = TdhGetEventInformation(v10, 0, 0LL, v14, (PULONG)&Event);
    if ( v16 == 122 )
    {
      v22 = (unsigned int)Event;
      v15 = (struct _TRACE_EVENT_INFO *)operator new[]((unsigned int)Event);
      memset_0(v15, 0, v22);
      v50 = (Microsoft::Diagnostics::EventMetadata::CProvider *)v15;
      if ( v14 )
        operator delete(v14, v23);
      v16 = TdhGetEventInformation(v10, 0, 0LL, v15, (PULONG)&Event);
    }
    if ( a5 )
      *a5 = v13;
    if ( v16 )
    {
      v41 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x13C,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
              (const char *)v16,
              BufferSizeb);
      if ( v15 )
        operator delete(v15, v40);
      result = v41;
    }
    else
    {
      if ( a5 )
        *a5 = v9;
      v17 = Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(v56, v15, (unsigned int)Event);
      v19 = v17;
      if ( v17 >= 0 )
      {
        v24 = *v58;
        *v58 = v15;
        if ( v24 )
          operator delete(v24, v18);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x140,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
          (const char *)(unsigned int)v17,
          BufferSizeb);
        if ( v15 )
          operator delete(v15, v20);
        result = v19;
      }
    }
  }
  catch ( std::bad_alloc )
  {
    if ( v59 )
      *v59 = 9;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
      (const char *)0x8007000ELL,
      BufferSize);
    return 2147942414LL;
  }
  return result;
}
