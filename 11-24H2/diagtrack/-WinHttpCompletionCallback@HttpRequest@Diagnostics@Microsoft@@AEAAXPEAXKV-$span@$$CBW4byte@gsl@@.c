/*
 * XREFs of ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18004C4A0
 * Callers:
 *     ?StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z @ 0x180171BF0 (-StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z.c)
 * Callees:
 *     ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180028738 (-OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x180028EB4 (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 *     ??$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180046588 (--$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string_vie.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004DBC0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18007B694 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?SendStatusCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801280D4 (-SendStatusCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXKV-$basic_string_view@_WU-$char_trai.c)
 *     ?OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z @ 0x1801300C4 (-OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801435AC (-OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$bytes_to_value@K@gslp@@YAAEBKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801446F8 (--$bytes_to_value@K@gslp@@YAAEBKV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180146308 (-OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180171910 (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
int __fastcall Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback(
        Microsoft::Diagnostics::HttpRequest *this,
        __int64 a2,
        int a3,
        __m128i *a4)
{
  _DWORD *v8; // r12
  void *v9; // rax
  void *v10; // rax
  _WORD *v11; // rax
  _WORD *appended; // rax
  void *v13; // rax
  void *v14; // rax
  void *v15; // rax
  void *v16; // rax
  void *v17; // rax
  void *v18; // rax
  void *v19; // rax
  void *v20; // r8
  const wchar_t *v21; // r13
  _QWORD *v22; // rcx
  void *v23; // rax
  void *v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rcx
  __m128i v28; // xmm6
  _WORD *v29; // rax
  void *v30; // rax
  void *v31; // rax
  void *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rdx
  int v35[4]; // [rsp+20h] [rbp-198h] BYREF
  __m128i v36; // [rsp+30h] [rbp-188h] BYREF
  const wchar_t *v37; // [rsp+40h] [rbp-178h] BYREF
  __int64 v38; // [rsp+48h] [rbp-170h]
  __m128i v39; // [rsp+50h] [rbp-168h]
  Microsoft::Diagnostics::HttpRequest *v40; // [rsp+60h] [rbp-158h]
  _Mtx_t v41; // [rsp+68h] [rbp-150h]
  char v42; // [rsp+70h] [rbp-148h]
  Microsoft::Diagnostics::HttpRequest *v43; // [rsp+78h] [rbp-140h]
  char v44; // [rsp+80h] [rbp-138h]
  __int128 v45; // [rsp+88h] [rbp-130h] BYREF
  __m128i v46; // [rsp+98h] [rbp-120h]
  __int128 v47; // [rsp+A8h] [rbp-110h] BYREF
  __m128i si128; // [rsp+B8h] [rbp-100h]
  int v49; // [rsp+C8h] [rbp-F0h]
  __int64 v50; // [rsp+D0h] [rbp-E8h]
  __int128 v51; // [rsp+D8h] [rbp-E0h] BYREF
  __int128 v52; // [rsp+E8h] [rbp-D0h]
  int v53; // [rsp+F8h] [rbp-C0h]
  __int64 v54; // [rsp+100h] [rbp-B8h]
  __int128 Src; // [rsp+108h] [rbp-B0h] BYREF
  __int128 v56; // [rsp+118h] [rbp-A0h]
  int v57; // [rsp+128h] [rbp-90h]
  __int64 v58; // [rsp+130h] [rbp-88h]
  _WORD v59[8]; // [rsp+138h] [rbp-80h] BYREF
  __int64 v60; // [rsp+148h] [rbp-70h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v40 = this;
  v41 = (Microsoft::Diagnostics::HttpRequest *)((char *)this + 144);
  std::_Mutex_base::lock((Microsoft::Diagnostics::HttpRequest *)((char *)this + 144));
  v42 = 1;
  v8 = (_DWORD *)((char *)this + 212);
  v39.m128i_i64[0] = (__int64)this + 212;
  ++*((_DWORD *)this + 53);
  v43 = this;
  v44 = 1;
  v47 = 0LL;
  si128 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v47, &LocaleName, 0LL);
  v49 = 0x200000;
  v50 = 0LL;
  v9 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(&v47, L" - ACC[");
  v10 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v9);
  v11 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v10, L"] RH[");
  v37 = L"%d";
  v38 = 2LL;
  appended = Microsoft::Diagnostics::WideStringStream::AppendNumberString<bool>(v11, &v37, a2 != 0);
  v13 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"] SC[");
  v14 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v13);
  v15 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v14, L"] PS[");
  v16 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v15);
  v17 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v16, L"] CBS[");
  v18 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v17);
  Microsoft::Diagnostics::WideStringStream::operator<<(v18, L"]");
  v45 = v47;
  v46 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v47) = 0;
  Src = 0LL;
  v56 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&Src, &LocaleName, 0LL);
  v57 = 0x200000;
  v58 = 0LL;
  v19 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src);
  Microsoft::Diagnostics::WideStringStream::operator<<(v19, L" CB_S");
  v37 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v45);
  v38 = v46.m128i_i64[0];
  Microsoft::Diagnostics::WideStringStream::AppendString(v20);
  *(_QWORD *)v35 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&Src);
  *(_QWORD *)&v35[2] = v56;
  v21 = (const wchar_t *)((char *)this + 112);
  v37 = (const wchar_t *)((char *)this + 112);
  v22 = (_QWORD *)*((_QWORD *)this + 14);
  if ( v22 )
  {
    v22 = (_QWORD *)v22[7];
    if ( v22 )
    {
      v36 = *(__m128i *)v35;
      v35[0] = 0;
      (*(void (__fastcall **)(_QWORD *, int *, __m128i *))(*v22 + 16LL))(v22, v35, &v36);
    }
  }
  try
  {
    if ( a3 == 0x100000 )
    {
      if ( a4->m128i_i64[0] == 4 )
      {
        Microsoft::Diagnostics::HttpRequest::OnWriteComplete(this, *(_DWORD *)_mm_srli_si128(*a4, 8).m128i_u32[0]);
        goto LABEL_45;
      }
      _o_terminate(v22);
      __debugbreak();
    }
    else
    {
      switch ( a3 )
      {
        case 0x80000:
          v36 = *a4;
          Microsoft::Diagnostics::HttpRequest::OnReadComplete((__int64)this, v36.m128i_i64);
          goto LABEL_45;
        case 0x10:
          Microsoft::Diagnostics::HttpRequest::OnSendingRequest(this);
          goto LABEL_45;
        case 0x20000:
          Microsoft::Diagnostics::HttpRequest::OnHeadersAvailable(this);
          goto LABEL_45;
        case 0x800:
          Microsoft::Diagnostics::HttpRequest::OnTerminalStateReached((__int64)this, 0);
          goto LABEL_45;
        case 0x200000:
          if ( a4->m128i_i64[0] == 16 )
          {
            v28 = *(__m128i *)*(_OWORD *)&_mm_srli_si128(*a4, 8);
            Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v59);
            *(_QWORD *)v35 = L"%d";
            *(_QWORD *)&v35[2] = 2LL;
            v36 = *(__m128i *)v35;
            v29 = Microsoft::Diagnostics::WideStringStream::AppendNumberString<bool>(v59, &v36, 1u);
            v30 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v29);
            v31 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v30, L"] Err[");
            LODWORD(a2) = _mm_cvtsi128_si32(_mm_srli_si128(v28, 8));
            v32 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v31);
            Microsoft::Diagnostics::WideStringStream::operator<<(v32, L"]");
            *(_QWORD *)v35 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v59);
            *(_QWORD *)&v35[2] = v60;
            if ( *(_QWORD *)v21 )
            {
              v33 = *(_QWORD *)(*(_QWORD *)v21 + 56LL);
              if ( v33 )
              {
                v36 = *(__m128i *)v35;
                v35[0] = a2;
                (*(void (__fastcall **)(__int64, int *, __m128i *))(*(_QWORD *)v33 + 16LL))(v33, v35, &v36);
              }
            }
            if ( (_DWORD)a2 == 12017 )
            {
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v59);
              goto LABEL_45;
            }
          }
          else
          {
            _o_terminate(v22);
          }
          if ( (_DWORD)a2 )
          {
            if ( (int)a2 > 0 )
              LODWORD(a2) = (unsigned __int16)a2 | 0x80070000;
          }
          else
          {
            LODWORD(a2) = -2147467259;
          }
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1B0,
            (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
            (const char *)(unsigned int)a2,
            v35[0]);
      }
      if ( a3 != 0x10000 )
      {
        if ( a3 == 0x400000 )
          Microsoft::Diagnostics::HttpRequest::OnSendRequestComplete(this);
        goto LABEL_45;
      }
    }
    v36 = *a4;
    v34 = *(unsigned int *)gslp::bytes_to_value<unsigned long>(&v36);
    if ( (_DWORD)v34 == 1 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1C0,
        (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        (const char *)0x87C5103FLL,
        v35[0]);
    *(_QWORD *)v35 = L"WinHttpSecureFailureDetails";
    *(_QWORD *)&v35[2] = 27LL;
    v36 = *(__m128i *)v35;
    Microsoft::Diagnostics::HttpRequest::SendStatusCallback(this, v34, &v36);
  }
  catch ( ... )
  {
    *(_OWORD *)v35 = 0LL;
    __ExceptionPtrCreate(v35);
    __ExceptionPtrCurrentException(v35);
    Microsoft::Diagnostics::HttpRequest::OnError(v40, v35);
    v21 = v37;
    v8 = (_DWORD *)v39.m128i_i64[0];
  }
LABEL_45:
  v51 = 0LL;
  v52 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v51, &LocaleName, 0LL);
  v53 = 0x200000;
  v54 = 0LL;
  v23 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(&v51);
  Microsoft::Diagnostics::WideStringStream::operator<<(v23, L" CB_E");
  v39.m128i_i64[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v45);
  v39.m128i_i64[1] = v46.m128i_i64[0];
  v36 = v39;
  Microsoft::Diagnostics::WideStringStream::AppendString(v24);
  v39.m128i_i64[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v51);
  v39.m128i_i64[1] = v52;
  if ( *(_QWORD *)v21 )
  {
    v25 = *(_QWORD *)(*(_QWORD *)v21 + 56LL);
    if ( v25 )
    {
      v36 = v39;
      v35[0] = 0;
      (*(void (__fastcall **)(__int64, int *, __m128i *))(*(_QWORD *)v25 + 16LL))(v25, v35, &v36);
    }
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v51);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v45) )
    std::wstring::_Deallocate_for_capacity(v26, v45, v46.m128i_i64[1]);
  v46.m128i_i64[0] = 0LL;
  v46.m128i_i64[1] = 7LL;
  LOWORD(v45) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v47);
  --*v8;
  return _Mtx_unlock(v41);
}
