/*
 * XREFs of ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x180073A88
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1800B32A8 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802F5750 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?load@?$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z @ 0x1800741E4 (-load@-$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z.c)
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1800741F4 (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 *     ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z @ 0x180074DC0 (-FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18008B390 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C468 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x1800903F0 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800BA07C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByRef@$0BA@@@33@Z @ 0x1800E0560 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByRef@$0BA@@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPE.c)
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x18010D5B4 (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 *     ?UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z @ 0x18010F1C4 (-UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z.c)
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18010F648 (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x180201848 (--_U@YAPEAX_K@Z.c)
 *     ??$_Integral_to_string@_WK@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@K@Z @ 0x18023ACB0 (--$_Integral_to_string@_WK@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::TdhFacade::GetEventInformation(
        PSRWLOCK SRWLock,
        unsigned __int16 *Event,
        struct Performance::TdhTools::CEventInformation *a3,
        void **a4,
        int *a5)
{
  PSRWLOCK v6; // rbx
  ULONGLONG v7; // r15
  signed __int32 v8; // eax
  volatile signed __int32 *v9; // rcx
  int v10; // edi
  char v11; // di
  int v12; // r12d
  TRACE_EVENT_INFO *v13; // rdi
  struct _TRACE_EVENT_INFO *v14; // rbx
  TDHSTATUS EventInformation; // eax
  int v16; // eax
  const struct std::nothrow_t *v17; // rdx
  unsigned int v18; // edi
  const struct std::nothrow_t *v19; // rdx
  __int64 result; // rax
  void *v21; // rcx
  ULONG v22; // r15d
  const struct std::nothrow_t *v23; // rdx
  unsigned int i; // edx
  _QWORD *v25; // rax
  __int64 *v26; // rbx
  _BYTE *v27; // r15
  bool v28; // sf
  PSRWLOCK v29; // rax
  int Provider; // eax
  unsigned int v31; // ebx
  __int16 v32; // ax
  int v33; // eax
  unsigned int v34; // ebx
  int ProviderStats; // eax
  struct _GUID *v36; // rbx
  struct _GUID *v37; // r12
  ULONG v38; // ecx
  ULONG v39; // edi
  signed __int32 v40; // eax
  __int64 v41; // r8
  int v42; // r8d
  int v43; // r9d
  _BYTE *Ptr; // rcx
  const struct std::nothrow_t *v45; // rdx
  unsigned int v46; // edi
  struct _GUID *v47; // rbx
  struct _GUID *v48; // rax
  unsigned int v49; // r12d
  __int64 v50; // r8
  void *v51; // rax
  int BufferSize; // [rsp+20h] [rbp-108h]
  int BufferSizea; // [rsp+20h] [rbp-108h]
  int BufferSizeb; // [rsp+20h] [rbp-108h]
  ULONG v55; // [rsp+40h] [rbp-E8h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+48h] [rbp-E0h] BYREF
  PSRWLOCK SRWLocka; // [rsp+50h] [rbp-D8h]
  int v58; // [rsp+58h] [rbp-D0h] BYREF
  unsigned int v59; // [rsp+5Ch] [rbp-CCh]
  struct _GUID *p_ProviderGuid; // [rsp+60h] [rbp-C8h] BYREF
  struct _GUID *v61[2]; // [rsp+68h] [rbp-C0h]
  __int64 v62; // [rsp+78h] [rbp-B0h]
  int v63; // [rsp+80h] [rbp-A8h] BYREF
  unsigned int Data1; // [rsp+84h] [rbp-A4h] BYREF
  struct Performance::TdhTools::CEventInformation *v65; // [rsp+88h] [rbp-A0h]
  void **v66; // [rsp+90h] [rbp-98h]
  int *v67; // [rsp+98h] [rbp-90h]
  _BYTE Src[32]; // [rsp+A0h] [rbp-88h] BYREF
  _BYTE v69[32]; // [rsp+C0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v66 = a4;
  v65 = a3;
  v6 = SRWLock;
  SRWLocka = SRWLock;
  v67 = a5;
  v59 = 0;
  if ( a5 )
    *a5 = 0;
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v7 = UnbiasedTime >> 20;
  v8 = std::_Atomic_storage<unsigned long,4>::load(&v6[5], 0LL);
  try
  {
    v10 = v7 - v8;
    if ( (unsigned int)(v7 - v8) < 0x6B4 || v8 != _InterlockedCompareExchange(v9, v7, v8) )
    {
      UnbiasedTime = 3LL;
      v11 = 1;
      goto LABEL_6;
    }
    *(_OWORD *)v61 = 0LL;
    v62 = 0LL;
    ProviderStats = Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats(v6);
    v36 = v61[0];
    if ( ProviderStats < 0 || (v37 = v61[1], v61[0] == v61[1]) )
    {
      UnbiasedTime = 3LL;
    }
    else
    {
      v38 = 2 * v10;
      v55 = 2 * v10;
      UnbiasedTime = 3LL;
      do
      {
        v39 = v7 - (*(_QWORD *)v36[1].Data4 >> 20);
        if ( v39 > v38 )
        {
          v42 = Microsoft::Diagnostics::EventMetadata::CLookupContext::UnloadProvider(
                  SRWLocka,
                  v36,
                  *(_QWORD *)v36[1].Data4);
          Ptr = SRWLocka[6].Ptr;
          if ( Ptr && *(_DWORD *)Ptr > 4u && (Ptr[16] & 3) != 0 && (*((_QWORD *)Ptr + 3) & 3LL) == *((_QWORD *)Ptr + 3) )
          {
            v63 = 105 * v39;
            Data1 = v36[1].Data1;
            p_ProviderGuid = v36;
            v58 = v42;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              (_DWORD)Ptr,
              (unsigned int)&unk_18042687C,
              v42,
              v43,
              (__int64)&v58,
              (__int64)&p_ProviderGuid,
              (__int64)&Data1,
              (__int64)&v63);
          }
          v38 = v55;
        }
        v36 += 2;
      }
      while ( v36 != v37 );
      v40 = std::_Atomic_storage<unsigned long,4>::load((char *)&SRWLocka[5].Ptr + 4, 0LL);
      if ( (unsigned int)(v7 - v40) >= 0x10C20
        && v40 == _InterlockedCompareExchange((volatile signed __int32 *)(v41 + 44), v7, v40) )
      {
        std::wstring::wstring(Src);
        std::wstring::reserve(Src);
        v47 = v61[0];
        v48 = v61[1];
        p_ProviderGuid = v61[1];
        v11 = 1;
        v49 = v59;
        while ( v47 != v48 )
        {
          v59 = 105 * (v7 - (*(_QWORD *)v47[1].Data4 >> 20));
          std::wstring::append(Src, L"[");
          LOBYTE(v50) = 1;
          v51 = (void *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v69, v47, v50);
          std::wstring::append(Src, v51);
          std::wstring::_Tidy_deallocate(v69);
          std::wstring::append(Src, (void *)L",");
          std::_Integral_to_string<wchar_t,unsigned long>(v69, v47[1].Data1);
          std::wstring::append(Src, v69);
          std::wstring::_Tidy_deallocate(v69);
          std::wstring::append(Src, (void *)L",");
          std::_Integral_to_string<wchar_t,unsigned long>(v69, v59);
          v49 |= 5u;
          std::wstring::append(Src, v69);
          std::wstring::_Tidy_deallocate(v69);
          std::wstring::append(Src, L"] ");
          v47 += 2;
          v48 = p_ProviderGuid;
        }
        std::wstring::_Tidy_deallocate(Src);
        v36 = v61[0];
        goto LABEL_66;
      }
      v36 = v61[0];
    }
    v11 = 1;
LABEL_66:
    if ( v36 )
      std::_Deallocate<16>(v36, (v62 - (_QWORD)v36) & 0xFFFFFFFFFFFFFFE0uLL);
    v6 = SRWLocka;
LABEL_6:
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
LABEL_11:
      v12 = 2;
LABEL_12:
      v13 = (TRACE_EVENT_INFO *)operator new[](0x400uLL);
      memset_0(v13, 0, 0x400uLL);
      v14 = v13;
      p_ProviderGuid = &v13->ProviderGuid;
      v55 = 1024;
      EventInformation = TdhGetEventInformation((PEVENT_RECORD)Event, 0, 0LL, v13, &v55);
      if ( EventInformation == 122 )
      {
        v22 = v55;
        v14 = (struct _TRACE_EVENT_INFO *)operator new[](v55);
        memset_0(v14, 0, v22);
        p_ProviderGuid = &v14->ProviderGuid;
        if ( v13 )
          operator delete(v13, v23);
        EventInformation = TdhGetEventInformation((PEVENT_RECORD)Event, 0, 0LL, v14, &v55);
      }
      if ( a5 )
        *a5 = v12;
      if ( EventInformation )
      {
        v46 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x13C,
                (int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                (const char *)EventInformation);
        if ( v14 )
          operator delete(v14, v45);
        return v46;
      }
      else
      {
        if ( a5 )
          *a5 = UnbiasedTime;
        v16 = Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(v65, v14, v55);
        v18 = v16;
        if ( v16 >= 0 )
        {
          v21 = *v66;
          *v66 = v14;
          if ( v21 )
            operator delete(v21, v17);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x140,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
            (const char *)(unsigned int)v16,
            BufferSizeb);
          if ( v14 )
            operator delete(v14, v19);
          return v18;
        }
      }
    }
    for ( i = 0; i < Event[42]; ++i )
    {
      if ( *(_WORD *)(*((_QWORD *)Event + 11) + 16LL * i + 2) == 11 )
        goto LABEL_11;
    }
    LODWORD(UnbiasedTime) = 6;
    AcquireSRWLockShared(v6 + 19);
    v25 = v6[22].Ptr;
    v26 = (__int64 *)v25[1];
    v27 = v25;
    while ( !*((_BYTE *)v26 + 25) )
    {
      if ( memcmp_0((char *)v26 + 28, Event + 12, 0x10uLL) < 0 )
      {
        v26 = (__int64 *)v26[2];
      }
      else
      {
        v27 = v26;
        v26 = (__int64 *)*v26;
      }
    }
    if ( v27[25] )
    {
      v29 = SRWLocka;
    }
    else
    {
      v28 = memcmp_0(Event + 12, v27 + 28, 0x10uLL) < 0;
      v29 = SRWLocka;
      if ( !v28 && v27 != SRWLocka[22].Ptr )
        goto LABEL_43;
    }
    v11 = 0;
LABEL_43:
    if ( v29 != (PSRWLOCK)-152LL )
    {
      ReleaseSRWLockShared(v29 + 19);
      v29 = SRWLocka;
    }
    if ( v11 )
    {
      v12 = 5;
      goto LABEL_12;
    }
    UnbiasedTime = 0LL;
    if ( a5 )
      *a5 = 7;
    Provider = Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider(
                 v29,
                 (const struct Microsoft::Diagnostics::EventMetadata::CProvider **)&UnbiasedTime,
                 (const struct _GUID *)(Event + 12));
    v31 = Provider;
    if ( Provider < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
        (const char *)(unsigned int)Provider,
        BufferSizea);
      result = v31;
    }
    else
    {
      v32 = Event[2] & 0x20;
      if ( a5 )
        *a5 = 8;
      v33 = Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation(
              (Microsoft::Diagnostics::EventMetadata::CProvider *)UnbiasedTime,
              v65,
              (const struct _EVENT_DESCRIPTOR *)(Event + 20),
              v32 != 0 ? 4 : 8);
      v34 = v33;
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x152,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
          (const char *)(unsigned int)v33,
          BufferSizea);
        result = v34;
      }
      else
      {
        result = 0LL;
      }
    }
  }
  catch ( std::bad_alloc )
  {
    if ( v67 )
      *v67 = 9;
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
