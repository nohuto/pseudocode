/*
 * XREFs of ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x1800BDB48
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180072F44 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180001F3C (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemp.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@_W@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@_W@@4@Z @ 0x180002124 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@_W@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800024EC (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800BB9C0 (-IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x18010ED88 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@@Z @ 0x18013D910 (--$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801F5818 (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall Microsoft::Diagnostics::ITriggerInst::TryToResolveSidToUserAccount(
        Microsoft::Diagnostics::ITriggerInst *this,
        int a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // r14
  unsigned int v6; // r11d
  int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned int i; // edx
  unsigned int *v11; // r8
  __int64 v12; // r10
  const wchar_t *v13; // r9
  unsigned int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // esi
  unsigned int j; // edx
  unsigned int *v19; // r8
  __int64 v20; // r10
  const wchar_t *v21; // r9
  wchar_t *v22; // rdi
  const wchar_t *v23; // r12
  struct _Mtx_internal_imp_t *v24; // rsi
  __int64 *v25; // r15
  __int64 v26; // r14
  const wchar_t *v27; // rax
  __int64 v28; // rbx
  __int64 v29; // r13
  const wchar_t *v30; // rcx
  int v31; // r8d
  int v32; // r9d
  int v33; // r13d
  __int64 v34; // r8
  __int64 k; // rbx
  __int64 *v36; // rdx
  unsigned __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  _QWORD *m; // rax
  const wchar_t *v43; // rax
  __int64 v44; // rax
  __int64 v45; // r8
  const void *v46; // rdx
  unsigned __int64 v47; // r8
  const WCHAR *v48; // rcx
  __int64 v49; // rcx
  BOOL v50; // ebx
  __int64 v51; // r8
  __int64 v52; // r9
  char IsSidALoggedInUser; // si
  LPCWSTR *v54; // rax
  LPCWSTR *v55; // rax
  _QWORD *v56; // rax
  char v57[4]; // [rsp+40h] [rbp-79h] BYREF
  int v58; // [rsp+44h] [rbp-75h] BYREF
  const wchar_t *v59; // [rsp+48h] [rbp-71h] BYREF
  __m128i v60; // [rsp+50h] [rbp-69h] BYREF
  BOOL v61; // [rsp+60h] [rbp-59h] BYREF
  PSID Sid; // [rsp+68h] [rbp-51h] BYREF
  const wchar_t *v63; // [rsp+70h] [rbp-49h] BYREF
  _DWORD v64[2]; // [rsp+78h] [rbp-41h] BYREF
  __int128 v65; // [rsp+80h] [rbp-39h] BYREF
  __int64 v66; // [rsp+90h] [rbp-29h]
  __int128 v67; // [rsp+98h] [rbp-21h] BYREF
  __int64 v68; // [rsp+A8h] [rbp-11h]
  unsigned __int64 v69; // [rsp+B0h] [rbp-9h]
  LPCWSTR StringSid[2]; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v71; // [rsp+C8h] [rbp+Fh]
  unsigned __int64 v72; // [rsp+D0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v58 = a2;
  if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_1804883C0 + 1, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x6E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  v5 = *((_QWORD *)&xmmword_1804883C0 + 1);
  v59 = (const wchar_t *)*((_QWORD *)&xmmword_1804883C0 + 1);
  v6 = 0;
  v7 = *((_DWORD *)this + 6);
  if ( !v7
    || (v8 = *((_QWORD *)this + 2), *(_BYTE *)(v8 + 7) < 0xFEu)
    || (v9 = (2 * (*(_DWORD *)(v8 + 4) & 0xFFFFFFu) + 15) >> 2, (_DWORD)v9 == *(_DWORD *)(v8 + 8)) )
  {
LABEL_15:
    v14 = 0;
    if ( !v7 )
      goto LABEL_28;
  }
  else
  {
    for ( i = *(_DWORD *)(v8 + 4 * v9); ; i = *v11 )
    {
      v11 = (unsigned int *)(v8 + 4LL * i);
      if ( *((_BYTE *)v11 + 7) != 0xFD && (v11[1] & 0xFFFFFF) == 4 )
        break;
LABEL_12:
      if ( i == *(_DWORD *)(v8 + 8) )
        goto LABEL_15;
    }
    v12 = 4LL;
    v13 = L"data";
    while ( v12 )
    {
      if ( *(const wchar_t *)((char *)v13 + (char *)v11 - (char *)L"data" + 12) != *v13 )
        goto LABEL_12;
      --v12;
      ++v13;
    }
    v6 = i;
    v14 = 0;
  }
  v15 = *((_QWORD *)this + 2);
  if ( *(_BYTE *)(v15 + 4LL * v6 + 7) >= 0xFEu )
  {
    v16 = v6 + ((2 * (*(_DWORD *)(v15 + 4LL * v6 + 4) & 0xFFFFFFu) + 15) >> 2);
    v17 = *(_DWORD *)(v15 + 4LL * v6 + 8);
    if ( (_DWORD)v16 != v17 )
    {
      for ( j = *(_DWORD *)(v15 + 4 * v16); ; j = *v19 )
      {
        v19 = (unsigned int *)(v15 + 4LL * j);
        if ( *((_BYTE *)v19 + 7) != 0xFD && (v19[1] & 0xFFFFFF) == 0xD )
          break;
LABEL_25:
        if ( j == v17 )
          goto LABEL_28;
      }
      v20 = 13LL;
      v21 = L"PartA_UserSid";
      while ( v20 )
      {
        if ( *(const wchar_t *)((char *)v21 + (char *)v19 - (char *)L"PartA_UserSid" + 12) != *v21 )
          goto LABEL_25;
        --v20;
        ++v21;
      }
      v14 = j;
    }
  }
LABEL_28:
  if ( v14 )
  {
    v45 = *((_QWORD *)this + 2) + 4LL * v14;
    if ( *(_BYTE *)(v45 + 7) == 0xF5 )
    {
      v46 = (const void *)(v45 + 4 * ((2 * (*(_DWORD *)(v45 + 4) & 0xFFFFFFuLL) + 15) >> 2));
      v47 = (unsigned __int64)*(unsigned int *)(v45 + 8) >> 1;
      *(_OWORD *)StringSid = 0LL;
      v71 = 0LL;
      v72 = 0LL;
      std::wstring::_Construct<1,wchar_t *>(StringSid, v46, v47);
      *(_BYTE *)(*((_QWORD *)this + 2) + 4LL * v14 + 7) = -3;
      Sid = 0LL;
      v48 = (const WCHAR *)StringSid;
      if ( v72 > 7 )
        v48 = StringSid[0];
      v50 = ConvertStringSidToSidW(v48, &Sid);
      IsSidALoggedInUser = 0;
      if ( v50 )
      {
        v54 = StringSid;
        if ( v72 > 7 )
          v54 = (LPCWSTR *)StringSid[0];
        v60.m128i_i64[0] = (__int64)v54;
        v60.m128i_i64[1] = v71;
        IsSidALoggedInUser = Microsoft::Diagnostics::UserManager::IsSidALoggedInUser(v5, &v60);
      }
      if ( (unsigned int)dword_1804793B8 > 5
        && (qword_1804793C8 & 0x101) != 0
        && (qword_1804793D0 & 0x101) == qword_1804793D0 )
      {
        v57[0] = IsSidALoggedInUser;
        v61 = v50;
        v55 = StringSid;
        if ( v72 > 7 )
          v55 = (LPCWSTR *)StringSid[0];
        v63 = (const wchar_t *)v55;
        v56 = (_QWORD *)((char *)this + 304);
        if ( *((_QWORD *)this + 41) > 7uLL )
          v56 = (_QWORD *)*v56;
        v60.m128i_i64[0] = (__int64)v56;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
          v49,
          (__int64)&unk_18041D696,
          v51,
          v52,
          (const wchar_t **)&v60,
          &v63,
          (__int64)&v61,
          (__int64)v57);
      }
      if ( v50 )
      {
        if ( (LPCWSTR *)((char *)this + 304) != StringSid )
        {
          std::wstring::_Tidy_deallocate((__int64)this + 304);
          std::wstring::_Take_contents((_OWORD *)this + 19, (__int64)StringSid);
        }
        if ( Sid )
          LocalFree(Sid);
        std::wstring::_Tidy_deallocate((__int64)StringSid);
        return IsSidALoggedInUser;
      }
      if ( Sid )
        LocalFree(Sid);
      std::wstring::_Tidy_deallocate((__int64)StringSid);
    }
  }
  v22 = (wchar_t *)((char *)this + 304);
  v23 = v22;
  if ( *((_QWORD *)v22 + 3) > 7uLL )
    v23 = *(const wchar_t **)v22;
  v60.m128i_i64[0] = *((_QWORD *)v22 + 2);
  v24 = (struct _Mtx_internal_imp_t *)(v5 + 8);
  if ( _Mtx_lock((_Mtx_t)(v5 + 8)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_109;
  }
  if ( *(_DWORD *)(v5 + 84) == 0x7FFFFFFF )
  {
LABEL_109:
    *(_DWORD *)(v5 + 84) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    JUMPOUT(0x1800BE23ELL);
  }
  v25 = (__int64 *)(v5 + 256);
  v26 = *(_QWORD *)(v5 + 256);
  v27 = (const wchar_t *)v25[1];
  v63 = v27;
LABEL_34:
  if ( (const wchar_t *)v26 != v27 )
  {
    v28 = *(_QWORD *)(v26 + 8);
    v29 = *(_QWORD *)(v26 + 16);
    while ( 1 )
    {
      if ( v28 == v29 )
      {
        v26 += 32LL;
        v27 = v63;
        goto LABEL_34;
      }
      v30 = (const wchar_t *)(v28 + 8);
      if ( *(_QWORD *)(v28 + 32) > 7uLL )
        v30 = *(const wchar_t **)v30;
      if ( std::_Traits_equal<std::char_traits<wchar_t>>(v30, *(_QWORD *)(v28 + 24), v23, v60.m128i_i64[0]) )
        break;
      v28 += 112LL;
    }
    _Mtx_unlock(v24);
    if ( (unsigned int)dword_1804793B8 > 5
      && (qword_1804793C8 & 0x101) != 0
      && (qword_1804793D0 & 0x101) == qword_1804793D0 )
    {
      if ( *((_QWORD *)v22 + 3) > 7uLL )
        v22 = *(wchar_t **)v22;
      v60.m128i_i64[0] = (__int64)v22;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (unsigned int)&dword_1804793B8,
        (unsigned int)&unk_18041D6F5,
        v31,
        v32,
        (__int64)&v60);
    }
    return 1;
  }
  _Mtx_unlock(v24);
  v60.m128i_i64[0] = (__int64)v24;
  std::_Mutex_base::lock(v24);
  v60.m128i_i8[8] = 1;
  v33 = v58;
  if ( v58 != -1 )
  {
    v34 = *((_QWORD *)v59 + 33);
    for ( k = *v25; k != v34 && *(_DWORD *)k != v58; k += 32LL )
      ;
    if ( k == v34 )
    {
      v64[0] = v58;
      v64[1] = 0;
      v65 = 0LL;
      v66 = 0LL;
      k = *(_QWORD *)std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::emplace<Microsoft::Diagnostics::UserManager::SessionInformation>(
                       v25,
                       &v59,
                       v34,
                       v64);
      std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(&v65);
    }
    for ( m = *(_QWORD **)(k + 8); m != *(_QWORD **)(k + 16); m += 14 )
    {
      if ( m[3] )
      {
        v36 = m + 1;
        v67 = 0LL;
        v68 = 0LL;
        v69 = 0LL;
        v37 = m[3];
        if ( m[4] > 7uLL )
          v36 = (__int64 *)*v36;
        goto LABEL_52;
      }
    }
  }
  v36 = &qword_180487828;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v37 = qword_180487838;
  if ( (unsigned __int64)qword_180487840 > 7 )
    v36 = (__int64 *)qword_180487828;
LABEL_52:
  std::wstring::_Construct<2,wchar_t const *>(&v67, v36, v37);
  _Mtx_unlock(v24);
  if ( v68 )
  {
    if ( (unsigned int)dword_1804793B8 > 5
      && (qword_1804793C8 & 0x101) != 0
      && (qword_1804793D0 & 0x101) == qword_1804793D0 )
    {
      v43 = (const wchar_t *)&v67;
      if ( v69 > 7 )
        v43 = (const wchar_t *)v67;
      v59 = v43;
      v44 = (__int64)v22;
      if ( *((_QWORD *)v22 + 3) > 7uLL )
        v44 = *(_QWORD *)v22;
      v60.m128i_i64[0] = v44;
      v58 = v33;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
        v38,
        (__int64)&unk_18041D792,
        v39,
        v40,
        (__int64)&v58,
        (const wchar_t **)&v60,
        &v59);
    }
    if ( v22 != (wchar_t *)&v67 )
    {
      std::wstring::_Tidy_deallocate((__int64)v22);
      std::wstring::_Take_contents(v22, (__int64)&v67);
    }
    std::wstring::_Tidy_deallocate((__int64)&v67);
    return 1;
  }
  if ( (unsigned int)dword_1804793B8 > 5
    && (qword_1804793C8 & 0x101) != 0
    && (qword_1804793D0 & 0x101) == qword_1804793D0 )
  {
    if ( *((_QWORD *)v22 + 3) > 7uLL )
      v22 = *(wchar_t **)v22;
    v59 = v22;
    v58 = v33;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>>(
      v38,
      (__int64)&unk_18041D738,
      v39,
      v40,
      (__int64)&v58,
      &v59);
  }
  std::wstring::_Tidy_deallocate((__int64)&v67);
  return 0;
}
