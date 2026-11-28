/*
 * XREFs of ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_NVHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@2AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@4@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x1802F13E8
 * Callers:
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@_NVHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@2Vcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@7@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x1802F1C2C (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 * Callees:
 *     ?_Buy_nonzero@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z @ 0x1800167A4 (-_Buy_nonzero@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001BA84 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@0@XZ @ 0x1800215CC (--$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UHttpResponse@Dia.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180028FA0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-WinHttpCloseHandle@@YAH0@ZU-$integra.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?ImpersonateUser@HttpSession@Diagnostics@Microsoft@@QEBA?AVImpersonationScope@@XZ @ 0x18002B15C (-ImpersonateUser@HttpSession@Diagnostics@Microsoft@@QEBA-AVImpersonationScope@@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18010036C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x1801344B8 (--1ImpersonationScope@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801755D0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall Microsoft::Diagnostics::HttpRequest::HttpRequest(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        char a4,
        int Buffer,
        _QWORD *a6,
        _QWORD *a7,
        __int64 a8,
        char a9,
        _QWORD *a10,
        _QWORD *a11,
        __int64 a12)
{
  __int64 v15; // rax
  int v16; // ebx
  void **v17; // r14
  __int64 v18; // r12
  unsigned __int64 v19; // rdx
  char *v20; // rsi
  size_t v21; // rdi
  _QWORD *v22; // rcx
  __int64 v23; // rax
  _QWORD *v24; // rsi
  const char *v25; // r9
  const WCHAR *v26; // rax
  LPCWSTR v27; // rdx
  void *v28; // rax
  HINTERNET *v29; // rdi
  const char *v30; // r9
  DWORD *v31; // rbx
  __int64 v32; // r8
  const char *v33; // r9
  const char *v34; // r9
  __int64 v35; // rdi
  __int64 v36; // rdx
  unsigned __int64 v37; // rcx
  __int64 v38; // rax
  unsigned __int64 v39; // rbx
  __int64 *v40; // rax
  std::_Ref_count_base *v41; // rcx
  std::_Ref_count_base *v42; // rcx
  _DWORD v44[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v45; // [rsp+48h] [rbp-20h] BYREF
  std::_Ref_count_base *v46; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  void *v48; // [rsp+C0h] [rbp+58h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v15 = a2[1];
  if ( v15 )
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
  *(_QWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 8) = a2[1];
  std::wstring::wstring(a1 + 16, a3);
  *(_BYTE *)(a1 + 48) = a4;
  v16 = (unsigned __int8)Buffer;
  *(_BYTE *)(a1 + 49) = Buffer;
  v17 = (void **)(a1 + 56);
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  v18 = (__int64)a7;
  v19 = a7[1] - *a7;
  if ( v19 )
  {
    std::vector<enum gsl::byte>::_Buy_nonzero(a1 + 56, v19);
    v20 = (char *)*v17;
    v21 = *(_QWORD *)(v18 + 8) - *(_QWORD *)v18;
    memmove_0(*v17, *(const void **)v18, v21);
    *(_QWORD *)(a1 + 64) = &v20[v21];
  }
  std::wstring::wstring(a1 + 80, a6);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)(a1 + 112),
    a11);
  *(_QWORD *)(a1 + 128) = a8;
  *(_QWORD *)(a1 + 136) = 0LL;
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)(a1 + 144), 256);
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_BYTE *)(a1 + 208) = 0;
  *(_DWORD *)(a1 + 212) = 0;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  v22 = a10;
  v23 = a10[1];
  if ( v23 )
    _InterlockedIncrement((volatile signed __int32 *)(v23 + 8));
  *(_QWORD *)(a1 + 216) = *v22;
  *(_QWORD *)(a1 + 224) = v22[1];
  *(_BYTE *)(a1 + 232) = 0;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = a12;
  a7 = (_QWORD *)(a1 + 264);
  v24 = operator new(0x70uLL);
  a7 = v24;
  *(_OWORD *)v24 = 0LL;
  *((_DWORD *)v24 + 2) = 1;
  *((_DWORD *)v24 + 3) = 1;
  *v24 = &std::_Ref_count_obj2<Concurrency::details::_Task_completion_event_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::`vftable';
  v24[2] = 0LL;
  v24[3] = 0LL;
  v24[4] = 0LL;
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)(v24 + 5), 0);
  v24[9] = 0LL;
  v24[10] = 0LL;
  v24[11] = 0LL;
  v24[12] = 0LL;
  *((_WORD *)v24 + 52) = 0;
  *(_QWORD *)(a1 + 264) = v24 + 2;
  *(_QWORD *)(a1 + 272) = v24;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_BYTE *)(a1 + 296) = 0;
  Microsoft::Diagnostics::HttpSession::ImpersonateUser(**(_QWORD **)a1, (ImpersonationScope *)&v48);
  if ( (_BYTE)v16 && v16 != 1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x40,
      (int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v25);
  v26 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 16);
  v28 = WinHttpOpenRequest(*(HINTERNET *)(*(_QWORD *)a1 + 56LL), v27, v26, 0LL, 0LL, 0LL, 0x800000u);
  v29 = (HINTERNET *)(a1 + 136);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    (void **)(a1 + 136),
    v28);
  if ( !*(_QWORD *)(a1 + 136) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x44,
      (int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      (const char *)retaddr);
  if ( WinHttpSetStatusCallback(
         *(HINTERNET *)(a1 + 136),
         (WINHTTP_STATUS_CALLBACK)Microsoft::Diagnostics::HttpRequest::StaticWinHttpCompletionCallback,
         0x97F0C30u,
         0LL) == (WINHTTP_STATUS_CALLBACK)-1LL )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x47,
      (int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v30);
  v44[0] = 118;
  v44[1] = 3;
  v31 = v44;
  do
  {
    if ( !WinHttpSetOption(*v29, *v31, v31 + 1, 4u) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x50,
        (int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v33);
    v31 += 2;
  }
  while ( v31 != (DWORD *)&v45 );
  if ( a9 )
  {
    Buffer = 1;
    if ( !WinHttpSetOption(*v29, 0x4Fu, &Buffer, 4u) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x56,
        (int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v34);
  }
  v35 = *(_QWORD *)(a1 + 192);
  v36 = *(_QWORD *)(a1 + 184);
  v37 = v35 - v36;
  if ( (unsigned __int64)(v35 - v36) <= 0x2000 )
  {
    if ( v37 >= 0x2000 )
      goto LABEL_23;
    if ( (unsigned __int64)(*(_QWORD *)(a1 + 200) - v36) < 0x2000 )
    {
      std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(a1 + 184, 0x2000uLL, v32);
      goto LABEL_23;
    }
    v39 = 0x2000 - v37;
    memset_0(*(void **)(a1 + 192), 0, 0x2000 - v37);
    v38 = v39 + v35;
  }
  else
  {
    v38 = v36 + 0x2000;
  }
  *(_QWORD *)(a1 + 192) = v38;
LABEL_23:
  v40 = std::make_shared<Microsoft::Diagnostics::HttpResponse,>(&v45);
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    (_QWORD *)(a1 + 240),
    v40);
  if ( v46 )
    std::_Ref_count_base::_Decref(v46);
  ImpersonationScope::~ImpersonationScope(&v48);
  v41 = (std::_Ref_count_base *)a2[1];
  if ( v41 )
    std::_Ref_count_base::_Decref(v41);
  v42 = (std::_Ref_count_base *)a11[1];
  if ( v42 )
    std::_Ref_count_base::_Decref(v42);
  return a1;
}
