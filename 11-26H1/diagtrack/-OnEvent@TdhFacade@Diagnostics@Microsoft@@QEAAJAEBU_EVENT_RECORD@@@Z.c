/*
 * XREFs of ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x18010E868
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1800B32A8 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802F5750 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180001EC0 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180023F48 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x1800E0694 (--$Write@U-$_tlgWrapperByRef@$0BA@@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800F10BC (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@st.c)
 *     ?AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEB_W@Z @ 0x18010EC7C (-AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEB_W@Z.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x18010ED88 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801842AC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x180201848 (--_U@YAPEAX_K@Z.c)
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18035D46C (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TdhFacade::OnEvent(PSRWLOCK SRWLock, const struct _EVENT_RECORD *a2)
{
  _OWORD *v4; // r14
  __int64 result; // rax
  _DWORD *v6; // r14
  unsigned int v7; // edi
  unsigned int v8; // r12d
  struct _GUID *v9; // r14
  signed int v10; // edi
  unsigned __int64 v11; // r15
  struct _GUID *v12; // rbx
  unsigned int i; // ecx
  int v14; // r8d
  int v15; // r9d
  unsigned int j; // edi
  const wchar_t *v17; // r8
  wchar_t **v18; // rax
  PVOID v19; // rcx
  _BYTE *v20; // rcx
  wchar_t **v21; // rax
  const struct std::nothrow_t *v22; // rdx
  const struct std::nothrow_t *v23; // rdx
  PSRWLOCK v24; // rbx
  int v25; // edi
  char v26; // bl
  _DWORD *Ptr; // rcx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  _DWORD *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  char v35[8]; // [rsp+30h] [rbp-88h] BYREF
  void *v36; // [rsp+38h] [rbp-80h] BYREF
  __int128 v37; // [rsp+40h] [rbp-78h] BYREF
  __int128 v38; // [rsp+50h] [rbp-68h] BYREF
  wchar_t *v39[2]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v40; // [rsp+70h] [rbp-48h]
  unsigned __int64 v41; // [rsp+78h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    v4 = (_OWORD *)((char *)a2 + 24);
    if ( *((_QWORD *)a2 + 3) != __PAIR64__(*(unsigned int *)&EventTraceGuid.Data2, 1761466624)
      || *((_DWORD *)a2 + 8) != *(_DWORD *)EventTraceGuid.Data4
      || *((_DWORD *)a2 + 9) != *(_DWORD *)&EventTraceGuid.Data4[4]
      || *((_BYTE *)a2 + 45) != 67 )
    {
      if ( *((_WORD *)a2 + 20) == 0xFFFE
        && *((_WORD *)a2 + 23) == 0xFFFE
        && *((_BYTE *)a2 + 45) == 0xFE
        && *((_BYTE *)a2 + 42) == 1 )
      {
        v35[0] = 0;
        v24 = SRWLock + 19;
        AcquireSRWLockExclusive(SRWLock + 19);
        v36 = v24;
        v25 = Microsoft::Windows::Performance::CEventSourceHandler::OnEvent<Performance::DelayLoad::CFakeSRWLock>(
                (int)SRWLock + 160,
                (_DWORD)a2,
                *((_QWORD *)a2 + 12),
                *((unsigned __int16 *)a2 + 43),
                (__int64)v35,
                (__int64)&SRWLock[15]);
        v26 = v35[0];
        if ( v35[0] )
          std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::insert<0,0>(
            (__int64 *)&SRWLock[22],
            (__int64)&v38,
            v4);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v36);
        if ( v25 < 0 )
        {
          Ptr = SRWLock[6].Ptr;
          if ( Ptr )
          {
            if ( *Ptr > 2u && (unsigned __int8)tlgKeywordOn(Ptr, 3LL) )
            {
              LODWORD(v36) = v25;
              *(_QWORD *)&v37 = v4;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
                v28,
                (__int64)&unk_18042682C,
                v29,
                v30,
                &v37,
                (__int64)&v36);
            }
          }
        }
        if ( v26 )
        {
          v31 = SRWLock[6].Ptr;
          if ( v31 )
          {
            if ( *v31 > 4u && (unsigned __int8)tlgKeywordOn(v31, 3LL) )
            {
              *(_QWORD *)&v37 = v4;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>>(
                v32,
                (__int64)&unk_1804267ED,
                v33,
                v34,
                &v37);
            }
          }
        }
      }
      return 0LL;
    }
    v6 = (_DWORD *)*((_QWORD *)a2 + 12);
    v7 = *((unsigned __int16 *)a2 + 43);
    if ( v7 < 4 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x47,
        (int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
        (const char *)0x80070057LL);
      result = 2147942487LL;
    }
    else
    {
      v8 = *v6;
      v9 = (struct _GUID *)(v6 + 1);
      v10 = v7 - 4;
      if ( (unsigned __int64)*((unsigned __int16 *)a2 + 43) - 4 >= 16 * (unsigned __int64)v8 )
      {
        v11 = saturated_mul(v8, 0x10uLL);
        v12 = (struct _GUID *)operator new[](v11);
        memset_0(v12, 0, v11);
        v36 = v12;
        for ( i = 0; i < v8; ++i )
        {
          if ( (unsigned __int64)v10 < 0x10 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x5C,
              (int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
              (const char *)0x80070057LL);
            std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v36, v23);
            return 2147942487LL;
          }
          v12[i] = *v9++;
          v10 -= 16;
        }
        *(_OWORD *)v39 = 0LL;
        v40 = 0LL;
        v41 = 0LL;
        std::wstring::_Construct<1,wchar_t *>(v39, v9, ((unsigned __int64)v10 >> 1) - 1);
        for ( j = 0; j < v8; ++j )
        {
          v17 = (const wchar_t *)v39;
          if ( v41 > 7 )
            v17 = v39[0];
          Microsoft::Diagnostics::EventMetadata::CLookupContext::AdviseProviderPath(SRWLock, &v12[j], v17);
          v18 = v39;
          if ( v41 > 7 )
            v18 = (wchar_t **)v39[0];
          *(_QWORD *)&v37 = v18;
          *((_QWORD *)&v37 + 1) = v40;
          v38 = v37;
          v19 = SRWLock[14].Ptr;
          if ( !v19 )
          {
            std::_Xbad_function_call();
            goto LABEL_32;
          }
          (*(void (__fastcall **)(PVOID, struct _GUID *, __int128 *))(*(_QWORD *)v19 + 16LL))(v19, &v12[j], &v38);
        }
        v20 = SRWLock[6].Ptr;
        if ( v20 && *(_DWORD *)v20 > 4u && (v20[16] & 3) != 0 && (*((_QWORD *)v20 + 3) & 3LL) == *((_QWORD *)v20 + 3) )
        {
          v21 = v39;
          if ( v41 > 7 )
            v21 = (wchar_t **)v39[0];
          v36 = v21;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
            (_DWORD)v20,
            (unsigned int)&unk_1804268C2,
            v14,
            v15,
            (__int64)&v36);
        }
        std::wstring::_Tidy_deallocate((__int64)v39);
        if ( v12 )
          operator delete(v12, v22);
        return 0LL;
      }
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x53,
        (int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
        (const char *)0x80070057LL);
      result = 2147942487LL;
    }
  }
  catch ( std::bad_alloc )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAA,
      (int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  return result;
}
