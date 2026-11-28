/*
 * XREFs of ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800B4520
 * Callers:
 *     ?StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z @ 0x1801C1310 (-StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800B5FF8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B6E68 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800CC400 (--$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string_vie.c)
 *     ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18011A98C (-OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x18011BD00 (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 *     ??0_lambda_937d380654d1efba8ca057f4b37016c7_@@QEAA@PEAU?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@Z @ 0x18016AFC4 (--0_lambda_937d380654d1efba8ca057f4b37016c7_@@QEAA@PEAU-$_Task_impl@V-$shared_ptr@UHttpResponse@.c)
 *     ?SendStatusCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18016BC70 (-SendStatusCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXKV-$basic_string_view@_WU-$char_trai.c)
 *     ?OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z @ 0x180175068 (-OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018408C (-OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018664C (-OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$bytes_to_value@K@gslp@@YAAEBKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18018D9F0 (--$bytes_to_value@K@gslp@@YAAEBKV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C1020 (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
int __fastcall Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback(
        Microsoft::Diagnostics::HttpRequest *this,
        signed int a2,
        int a3,
        __m128i *a4)
{
  struct _Mtx_internal_imp_t *v8; // r13
  __int64 v9; // rbx
  void *v10; // rax
  void *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  void *v15; // r9
  void *appended; // rax
  void *v17; // rax
  void *v18; // rax
  void *v19; // rax
  void *v20; // rax
  void *v21; // rax
  void *v22; // rax
  void *v23; // rax
  void *v24; // rax
  const wchar_t *v25; // rcx
  _QWORD *v26; // rax
  const wchar_t *v27; // r12
  _QWORD *v28; // rcx
  void *v29; // rax
  void *v30; // rax
  __int128 *v31; // rcx
  _QWORD *v32; // rax
  __int64 v33; // rcx
  __m128i v35; // xmm6
  void *v36; // rax
  void *v37; // rax
  void *v38; // rax
  void *v39; // rax
  _QWORD *v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rax
  int v44[4]; // [rsp+20h] [rbp-188h] BYREF
  _DWORD v45[4]; // [rsp+30h] [rbp-178h] BYREF
  const wchar_t *v46; // [rsp+40h] [rbp-168h] BYREF
  __int64 v47; // [rsp+48h] [rbp-160h]
  Microsoft::Diagnostics::HttpRequest *v48; // [rsp+50h] [rbp-158h]
  struct _Mtx_internal_imp_t *v49; // [rsp+58h] [rbp-150h]
  char v50; // [rsp+60h] [rbp-148h]
  __int64 v51; // [rsp+68h] [rbp-140h]
  char v52; // [rsp+70h] [rbp-138h]
  __int128 v53; // [rsp+78h] [rbp-130h] BYREF
  __int64 v54; // [rsp+88h] [rbp-120h]
  unsigned __int64 v55; // [rsp+90h] [rbp-118h]
  _QWORD v56[6]; // [rsp+98h] [rbp-110h] BYREF
  _QWORD v57[6]; // [rsp+C8h] [rbp-E0h] BYREF
  _QWORD Src[6]; // [rsp+F8h] [rbp-B0h] BYREF
  _BYTE v59[48]; // [rsp+128h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v48 = this;
  v8 = (Microsoft::Diagnostics::HttpRequest *)((char *)this + 144);
  v49 = (Microsoft::Diagnostics::HttpRequest *)((char *)this + 144);
  std::_Mutex_base::lock((Microsoft::Diagnostics::HttpRequest *)((char *)this + 144));
  v50 = 1;
  ++*((_DWORD *)this + 65);
  v9 = *(_QWORD *)_lambda_937d380654d1efba8ca057f4b37016c7_::_lambda_937d380654d1efba8ca057f4b37016c7_(&v46, this);
  v51 = v9;
  v52 = 1;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v59);
  v10 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v59, L" - ACC[");
  v11 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v10);
  v12 = Microsoft::Diagnostics::WideStringStream::operator<<(v11, L"] RH[");
  v46 = L"%d";
  v47 = std::_WChar_traits<wchar_t>::length(L"%d", v13, v14, v12);
  appended = (void *)Microsoft::Diagnostics::WideStringStream::AppendNumberString<bool>(v15);
  v17 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"] SC[");
  v18 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v17);
  v19 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v18, L"] PS[");
  v20 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v19);
  v21 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v20, L"] CBS[");
  v22 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v21);
  Microsoft::Diagnostics::WideStringStream::operator<<(v22, L"]");
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  std::wstring::_Take_contents(&v53, v59);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v23 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(Src);
  v24 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v23, L" CB_S");
  v25 = (const wchar_t *)&v53;
  if ( v55 > 7 )
    v25 = (const wchar_t *)v53;
  v46 = v25;
  v47 = v54;
  Microsoft::Diagnostics::WideStringStream::AppendString(v24);
  v26 = Src;
  if ( Src[3] > 7uLL )
    v26 = (_QWORD *)Src[0];
  v27 = (const wchar_t *)((char *)this + 112);
  v46 = (const wchar_t *)((char *)this + 112);
  v28 = (_QWORD *)*((_QWORD *)this + 14);
  if ( v28 )
  {
    v28 = (_QWORD *)v28[7];
    if ( v28 )
    {
      *(_QWORD *)v44 = v26;
      *(_QWORD *)&v44[2] = Src[2];
      v45[0] = 0;
      (*(void (__fastcall **)(_QWORD *, _DWORD *, int *))(*v28 + 16LL))(v28, v45, v44);
    }
  }
  try
  {
    if ( a3 == 0x100000 )
    {
      if ( a4->m128i_i64[0] == 4 )
      {
        Microsoft::Diagnostics::HttpRequest::OnWriteComplete(this, *(_DWORD *)_mm_srli_si128(*a4, 8).m128i_u32[0]);
        goto LABEL_52;
      }
      _o_terminate(v28);
      __debugbreak();
    }
    else if ( a3 != 0x80000 )
    {
      switch ( a3 )
      {
        case 0x10:
          Microsoft::Diagnostics::HttpRequest::OnSendingRequest(this);
          goto LABEL_52;
        case 0x20000:
          Microsoft::Diagnostics::HttpRequest::OnHeadersAvailable(this);
          goto LABEL_52;
        case 0x800:
          Microsoft::Diagnostics::HttpRequest::OnTerminalStateReached(this, 0LL);
          goto LABEL_52;
        case 0x200000:
          if ( a4->m128i_i64[0] == 16 )
          {
            v35 = *(__m128i *)*(_OWORD *)&_mm_srli_si128(*a4, 8);
            Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v56);
            *(_QWORD *)v44 = L"%d";
            *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"%d");
            v36 = (void *)Microsoft::Diagnostics::WideStringStream::AppendNumberString<bool>(v56);
            v37 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v36);
            v38 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v37, L"] Err[");
            a2 = _mm_cvtsi128_si32(_mm_srli_si128(v35, 8));
            v39 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v38);
            Microsoft::Diagnostics::WideStringStream::operator<<(v39, L"]");
            v40 = v56;
            if ( v56[3] > 7uLL )
              v40 = (_QWORD *)v56[0];
            if ( *(_QWORD *)v27 )
            {
              v41 = *(_QWORD *)(*(_QWORD *)v27 + 56LL);
              if ( v41 )
              {
                *(_QWORD *)v44 = v40;
                *(_QWORD *)&v44[2] = v56[2];
                v45[0] = a2;
                (*(void (__fastcall **)(__int64, _DWORD *, int *))(*(_QWORD *)v41 + 16LL))(v41, v45, v44);
              }
            }
            if ( a2 == 12017 )
            {
              std::wstring::_Tidy_deallocate(v56);
              goto LABEL_52;
            }
          }
          else
          {
            _o_terminate(v28);
          }
          if ( a2 )
          {
            if ( a2 > 0 )
              a2 = (unsigned __int16)a2 | 0x80070000;
          }
          else
          {
            a2 = -2147467259;
          }
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1B0,
            (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
            (const char *)(unsigned int)a2,
            v44[0]);
        case 0x10000:
          *(__m128i *)v44 = *a4;
          if ( *(_DWORD *)gslp::bytes_to_value<unsigned long>(v44) == 1 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1C0,
              (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
              (const char *)0x87C5103FLL,
              v44[0]);
          *(_QWORD *)v44 = L"WinHttpSecureFailureDetails";
          *(_QWORD *)&v44[2] = std::_WChar_traits<wchar_t>::length(L"WinHttpSecureFailureDetails");
          Microsoft::Diagnostics::HttpRequest::SendStatusCallback(this, v42, v44);
          break;
        case 0x400000:
          Microsoft::Diagnostics::HttpRequest::OnSendRequestComplete(this);
          break;
      }
      goto LABEL_52;
    }
    *(__m128i *)v44 = *a4;
    Microsoft::Diagnostics::HttpRequest::OnReadComplete(this, v44);
  }
  catch ( ... )
  {
    v43 = std::current_exception(v44);
    Microsoft::Diagnostics::HttpRequest::OnError(v48, v43);
    v8 = v49;
    v9 = v51;
    v27 = v46;
  }
LABEL_52:
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v57);
  v29 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v57);
  v30 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v29, L" CB_E");
  v31 = &v53;
  if ( v55 > 7 )
    v31 = (__int128 *)v53;
  *(_QWORD *)v44 = v31;
  *(_QWORD *)&v44[2] = v54;
  Microsoft::Diagnostics::WideStringStream::AppendString(v30);
  v32 = v57;
  if ( v57[3] > 7uLL )
    v32 = (_QWORD *)v57[0];
  if ( *(_QWORD *)v27 )
  {
    v33 = *(_QWORD *)(*(_QWORD *)v27 + 56LL);
    if ( v33 )
    {
      *(_QWORD *)v44 = v32;
      *(_QWORD *)&v44[2] = v57[2];
      v45[0] = 0;
      (*(void (__fastcall **)(__int64, _DWORD *, int *))(*(_QWORD *)v33 + 16LL))(v33, v45, v44);
    }
  }
  std::wstring::_Tidy_deallocate(v57);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(&v53);
  std::wstring::_Tidy_deallocate(v59);
  --*(_DWORD *)(v9 + 260);
  return _Mtx_unlock(v8);
}
