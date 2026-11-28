/*
 * XREFs of ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_NVHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@2AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@4@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x180313D20
 * Callers:
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@_NVHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@2Vcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@7@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x18031454C (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050360 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801089B4 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18011C0F4 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-WinHttpCloseHandle@@YAH0@ZU-$integra.c)
 *     ?ImpersonateUser@HttpSession@Diagnostics@Microsoft@@QEBA?AVImpersonationScope@@XZ @ 0x18011C2C4 (-ImpersonateUser@HttpSession@Diagnostics@Microsoft@@QEBA-AVImpersonationScope@@XZ.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x18011C510 (--1ImpersonationScope@@QEAA@XZ.c)
 *     ??$?0$$V@?$_Ref_count_obj2@U?$_Task_completion_event_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAA@XZ @ 0x18011F1E0 (--$-0$$V@-$_Ref_count_obj2@U-$_Task_completion_event_impl@V-$shared_ptr@UHttpResponse@Diagnostic.c)
 *     ?_Buy_nonzero@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z @ 0x180168EA0 (-_Buy_nonzero@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z.c)
 *     ??$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@0@XZ @ 0x18018B554 (--$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UHttpResponse@Dia.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Microsoft::Diagnostics::HttpRequest::HttpRequest(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        char a4,
        int Buffer,
        _QWORD *a6,
        const void **a7,
        __int64 a8,
        char a9,
        _QWORD *a10,
        _QWORD *a11,
        __int64 a12)
{
  __int64 v15; // rax
  const WCHAR *v16; // r12
  int v17; // ebx
  void **v18; // r15
  unsigned __int64 v19; // rdx
  char *v20; // rsi
  size_t v21; // rdi
  HINTERNET *v22; // r15
  _QWORD *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  const char *v26; // r9
  const WCHAR *v27; // rdx
  void *v28; // rax
  const char *v29; // r9
  DWORD *v30; // rbx
  const char *v31; // r9
  const char *v32; // r9
  __int64 v33; // rdi
  __int64 v34; // rdx
  unsigned __int64 v35; // rcx
  __int64 v36; // rax
  unsigned __int64 v37; // rbx
  __int64 *v38; // rax
  std::_Ref_count_base *v39; // rcx
  std::_Ref_count_base *v40; // rcx
  _DWORD v42[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v43; // [rsp+48h] [rbp-20h] BYREF
  std::_Ref_count_base *v44; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  void *v46; // [rsp+C0h] [rbp+58h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v15 = a2[1];
  if ( v15 )
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
  *(_QWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 8) = a2[1];
  v16 = (const WCHAR *)(a1 + 16);
  std::wstring::wstring(a1 + 16, a3);
  *(_BYTE *)(a1 + 48) = a4;
  v17 = (unsigned __int8)Buffer;
  *(_BYTE *)(a1 + 49) = Buffer;
  v18 = (void **)(a1 + 56);
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  v19 = (_BYTE *)a7[1] - (_BYTE *)*a7;
  if ( v19 )
  {
    std::vector<enum gsl::byte>::_Buy_nonzero(a1 + 56, v19);
    v20 = (char *)*v18;
    v21 = (_BYTE *)a7[1] - (_BYTE *)*a7;
    memmove_0(*v18, *a7, v21);
    *(_QWORD *)(a1 + 64) = &v20[v21];
  }
  std::wstring::wstring(a1 + 80, a6);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)(a1 + 112),
    a11);
  *(_QWORD *)(a1 + 128) = a8;
  v22 = (HINTERNET *)(a1 + 136);
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 258LL;
  *(_OWORD *)(a1 + 168) = 0LL;
  *(_OWORD *)(a1 + 184) = 0LL;
  *(_OWORD *)(a1 + 200) = 0LL;
  *(_OWORD *)(a1 + 152) = 0LL;
  *(_DWORD *)(a1 + 216) = -1;
  *(_DWORD *)(a1 + 220) = 0;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_BYTE *)(a1 + 256) = 0;
  *(_DWORD *)(a1 + 260) = 0;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  v23 = a10;
  v24 = a10[1];
  if ( v24 )
    _InterlockedIncrement((volatile signed __int32 *)(v24 + 8));
  *(_QWORD *)(a1 + 264) = *v23;
  *(_QWORD *)(a1 + 272) = v23[1];
  *(_BYTE *)(a1 + 280) = 0;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = a12;
  a7 = (const void **)operator new(0xA0uLL);
  v25 = std::_Ref_count_obj2<Concurrency::details::_Task_completion_event_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::_Ref_count_obj2<Concurrency::details::_Task_completion_event_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>((__int64)a7);
  *(_QWORD *)(a1 + 312) = v25 + 16;
  *(_QWORD *)(a1 + 320) = v25;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_BYTE *)(a1 + 344) = 0;
  Microsoft::Diagnostics::HttpSession::ImpersonateUser(**(_QWORD **)a1, (ImpersonationScope *)&v46);
  if ( (_BYTE)v17 )
  {
    if ( v17 != 1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x40,
        (int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v26);
    v27 = (const WCHAR *)L"POST";
  }
  else
  {
    v27 = L"GET";
  }
  if ( *((_QWORD *)v16 + 3) > 7uLL )
    v16 = *(const WCHAR **)v16;
  v28 = WinHttpOpenRequest(*(HINTERNET *)(*(_QWORD *)a1 + 56LL), v27, v16, 0LL, 0LL, 0LL, 0x800000u);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    (void **)(a1 + 136),
    v28);
  if ( !*v22 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x44,
      (int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      (const char *)retaddr);
  if ( WinHttpSetStatusCallback(
         *v22,
         (WINHTTP_STATUS_CALLBACK)Microsoft::Diagnostics::HttpRequest::StaticWinHttpCompletionCallback,
         0x97F0C30u,
         0LL) == (WINHTTP_STATUS_CALLBACK)-1LL )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x47,
      (int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v29);
  v42[0] = 118;
  v42[1] = 3;
  v30 = v42;
  do
  {
    if ( !WinHttpSetOption(*v22, *v30, v30 + 1, 4u) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x50,
        (int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v31);
    v30 += 2;
  }
  while ( v30 != (DWORD *)&v43 );
  if ( a9 )
  {
    Buffer = 1;
    if ( !WinHttpSetOption(*v22, 0x4Fu, &Buffer, 4u) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x56,
        (int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v32);
  }
  v33 = *(_QWORD *)(a1 + 240);
  v34 = *(_QWORD *)(a1 + 232);
  v35 = v33 - v34;
  if ( (unsigned __int64)(v33 - v34) <= 0x2000 )
  {
    if ( v35 >= 0x2000 )
      goto LABEL_27;
    if ( (unsigned __int64)(*(_QWORD *)(a1 + 248) - v34) < 0x2000 )
    {
      std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>((_QWORD *)(a1 + 232), 0x2000uLL);
      goto LABEL_27;
    }
    v37 = 0x2000 - v35;
    memset_0(*(void **)(a1 + 240), 0, 0x2000 - v35);
    v36 = v33 + v37;
  }
  else
  {
    v36 = v34 + 0x2000;
  }
  *(_QWORD *)(a1 + 240) = v36;
LABEL_27:
  v38 = std::make_shared<Microsoft::Diagnostics::HttpResponse,>(&v43);
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    (_QWORD *)(a1 + 288),
    v38);
  if ( v44 )
    std::_Ref_count_base::_Decref(v44);
  ImpersonationScope::~ImpersonationScope(&v46);
  v39 = (std::_Ref_count_base *)a2[1];
  if ( v39 )
    std::_Ref_count_base::_Decref(v39);
  v40 = (std::_Ref_count_base *)a11[1];
  if ( v40 )
    std::_Ref_count_base::_Decref(v40);
  return a1;
}
