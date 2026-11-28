/*
 * XREFs of ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x1800D9D3C
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180075F3C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802D3F40 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800018B4 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x180027924 (--$Write@U-$_tlgWrapperByRef@$0BA@@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180039D04 (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@st.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180065B38 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEB_W@Z @ 0x1800DA170 (-AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEB_W@Z.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800DA280 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801341F0 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x18019D63C (--_U@YAPEAX_K@Z.c)
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18034AF4C (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TdhFacade::OnEvent(PSRWLOCK SRWLock, const struct _EVENT_RECORD *a2)
{
  char *v4; // rsi
  __int64 result; // rax
  _DWORD *v6; // rsi
  unsigned int v7; // edi
  unsigned int v8; // r15d
  struct _GUID *v9; // rsi
  signed int v10; // edi
  unsigned __int64 v11; // r12
  struct _GUID *v12; // rbx
  unsigned int i; // ecx
  unsigned int j; // edi
  const wchar_t *v15; // rax
  PVOID v16; // rcx
  _BYTE *v17; // r8
  int v18; // r8d
  int v19; // r9d
  const struct std::nothrow_t *v20; // rdx
  __int64 v21; // rcx
  const struct std::nothrow_t *v22; // rdx
  PSRWLOCK v23; // rbx
  int v24; // edi
  char v25; // bl
  _DWORD *Ptr; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  _DWORD *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  char v34[8]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v35; // [rsp+38h] [rbp-80h] BYREF
  __int128 v36; // [rsp+40h] [rbp-78h] BYREF
  __int128 v37; // [rsp+50h] [rbp-68h] BYREF
  __int128 v38; // [rsp+60h] [rbp-58h] BYREF
  __int64 v39; // [rsp+70h] [rbp-48h]
  __int64 v40; // [rsp+78h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    v4 = (char *)a2 + 24;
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
        v34[0] = 0;
        v23 = SRWLock + 19;
        AcquireSRWLockExclusive(SRWLock + 19);
        v35 = (__int64)v23;
        v24 = Microsoft::Windows::Performance::CEventSourceHandler::OnEvent<Performance::DelayLoad::CFakeSRWLock>(
                (int)SRWLock + 160,
                (_DWORD)a2,
                *((_QWORD *)a2 + 12),
                *((unsigned __int16 *)a2 + 43),
                (__int64)v34,
                (__int64)&SRWLock[15]);
        v25 = v34[0];
        if ( v34[0] )
          std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::insert<0,0>(
            (__int64 *)&SRWLock[22],
            (__int64)&v37,
            v4);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v35);
        if ( v24 < 0 )
        {
          Ptr = SRWLock[6].Ptr;
          if ( Ptr )
          {
            if ( *Ptr > 2u && (unsigned __int8)tlgKeywordOn(Ptr, 3LL) )
            {
              LODWORD(v35) = v24;
              *(_QWORD *)&v36 = v4;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
                v27,
                (__int64)&unk_1804105C4,
                v28,
                v29,
                &v36,
                (__int64)&v35);
            }
          }
        }
        if ( v25 )
        {
          v30 = SRWLock[6].Ptr;
          if ( v30 )
          {
            if ( *v30 > 4u && (unsigned __int8)tlgKeywordOn(v30, 3LL) )
            {
              *(_QWORD *)&v36 = v4;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>>(
                v31,
                (__int64)&unk_180410614,
                v32,
                v33,
                (__int64 *)&v36);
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
        v35 = (__int64)v12;
        for ( i = 0; i < v8; ++i )
        {
          if ( (unsigned __int64)v10 < 0x10 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x5C,
              (int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
              (const char *)0x80070057LL);
            std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&v35, v22);
            return 2147942487LL;
          }
          v12[i] = *v9++;
          v10 -= 16;
        }
        v38 = 0LL;
        v39 = 0LL;
        v40 = 0LL;
        std::wstring::_Construct<1,wchar_t *>((char **)&v38, v9, ((unsigned __int64)v10 >> 1) - 1);
        for ( j = 0; j < v8; ++j )
        {
          v15 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v38);
          Microsoft::Diagnostics::EventMetadata::CLookupContext::AdviseProviderPath(SRWLock, &v12[j], v15);
          *(_QWORD *)&v36 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v38);
          *((_QWORD *)&v36 + 1) = v39;
          v37 = v36;
          v16 = SRWLock[14].Ptr;
          if ( !v16 )
          {
            std::_Xbad_function_call();
            break;
          }
          (*(void (__fastcall **)(PVOID, struct _GUID *, __int128 *))(*(_QWORD *)v16 + 16LL))(v16, &v12[j], &v37);
        }
        v17 = SRWLock[6].Ptr;
        if ( v17 && *(_DWORD *)v17 > 4u && (v17[16] & 3) != 0 && (*((_QWORD *)v17 + 3) & 3LL) == *((_QWORD *)v17 + 3) )
        {
          v35 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v38);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
            v18,
            (unsigned int)&unk_180410583,
            v18,
            v19,
            (__int64)&v35);
        }
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v38) )
          std::wstring::_Deallocate_for_capacity(v21, v38, v40);
        v39 = 0LL;
        v40 = 7LL;
        LOWORD(v38) = 0;
        if ( v12 )
          operator delete(v12, v20);
        return 0LL;
      }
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
