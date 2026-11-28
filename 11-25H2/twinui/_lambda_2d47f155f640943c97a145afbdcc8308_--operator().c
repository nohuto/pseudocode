/*
 * XREFs of _lambda_2d47f155f640943c97a145afbdcc8308_::operator() @ 0x1802D0838
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_2d47f155f640943c97a145afbdcc8308___ @ 0x1802CFBA0 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_2d47f155f640943c97a145afbdcc8308___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@AEBUtagRECT@@_NPEAUHWND__@@3@Z @ 0x180013E30 (-MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions.c)
 *     ??$emplace@AEBQEAUHWND__@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@@Z @ 0x1800ED988 (--$emplace@AEBQEAUHWND__@@@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$.c)
 *     ??$?RPEAUHWND__@@@?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@QEBA_KAEBQEAUHWND__@@@Z @ 0x1800EDB0C (--$-RPEAUHWND__@@@-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@std@@U-$equal_to@PEAUHWND__@.c)
 *     ??$_Find_last@_J@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@std@@@1@AEB_J_K@Z @ 0x1800EDB44 (--$_Find_last@_J@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100C48 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_2d47f155f640943c97a145afbdcc8308_::operator()(__int64 a1, IUnknown *a2)
{
  int v4; // eax
  int v5; // eax
  HRESULT v6; // eax
  _QWORD *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  char v10; // di
  __m128i v11; // xmm1
  char v12; // bl
  __int64 v13; // r14
  HWND v14; // xmm1_8
  HWND v15; // rsi
  __int64 v16; // rdx
  int v18; // [rsp+20h] [rbp-49h]
  HWND v19; // [rsp+28h] [rbp-41h]
  void *ppvOut; // [rsp+30h] [rbp-39h] BYREF
  __int64 v21; // [rsp+38h] [rbp-31h] BYREF
  __int128 v22; // [rsp+40h] [rbp-29h] BYREF
  __int64 v23; // [rsp+50h] [rbp-19h]
  __m128i v24; // [rsp+58h] [rbp-11h] BYREF
  __int64 v25; // [rsp+68h] [rbp-1h]
  __m128i v26; // [rsp+70h] [rbp+7h]
  __int64 v27; // [rsp+80h] [rbp+17h]
  struct tagRECT v28; // [rsp+88h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v21 = 0LL;
  v4 = ((__int64 (__fastcall *)(IUnknown *, __int64 *))a2->__vftable[1].Release)(a2, &v21);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2E0,
      (int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v4,
      v18);
  v28 = 0LL;
  v5 = ((__int64 (__fastcall *)(IUnknown *, struct tagRECT *))a2->__vftable[3].QueryInterface)(a2, &v28);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2E3,
      (int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v5,
      v18);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v6 = IUnknown_QueryService(a2, &IID_IRudeWindowManager, &GUID_4939ae60_cdee_45c3_8a2c_08e89a41e763, &ppvOut);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2E6,
      (int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v6,
      v18);
  v7 = *(_QWORD **)a1;
  v8 = std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>::operator()<HWND__ *>(
         (__int64)retaddr,
         (__int64)&v21);
  v9 = std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Find_last<__int64>(
         v7,
         &v22,
         &v21,
         v8)[1];
  if ( !v9 )
    v9 = v7[1];
  v10 = 1;
  if ( v9 == v7[1] )
  {
    v22 = 0LL;
    LODWORD(v23) = 2;
    v11 = 0LL;
    v24 = 0LL;
    v25 = v23;
    goto LABEL_10;
  }
  v26 = *(__m128i *)(v9 + 24);
  v27 = *(_QWORD *)(v9 + 40);
  v11 = v26;
  v24 = v26;
  v25 = v27;
  if ( *(_DWORD *)(v9 + 40) != 1 )
  {
LABEL_10:
    v12 = 0;
    goto LABEL_11;
  }
  v12 = 1;
LABEL_11:
  v13 = *(_QWORD *)(a1 + 16);
  v19 = (HWND)v11.m128i_i64[0];
  v14 = (HWND)_mm_srli_si128(v11, 8).m128i_u64[0];
  v15 = v14;
  RudeWindowTraceLogging::CalculateRudeWindows::MonitorRudeness(
    *(RudeWindowTraceLogging::CalculateRudeWindows **)(a1 + 8),
    *(struct IRudeWindowWin32Functions **)(v13 + 800),
    &v28,
    v12,
    v14,
    v19);
  if ( !*(_BYTE *)(v13 + 816) && !v12 )
    v10 = 0;
  *(_BYTE *)(v13 + 816) = v10;
  if ( v14 )
  {
    if ( !v12 )
    {
      std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::emplace<HWND__ * const &>(
        v13 + 720,
        (__int64)&v22,
        &v24);
LABEL_18:
      v15 = 0LL;
    }
  }
  else if ( !v12 )
  {
    goto LABEL_18;
  }
  LOBYTE(v16) = v12;
  (*(void (__fastcall **)(void *, __int64, HWND))(*(_QWORD *)ppvOut + 56LL))(ppvOut, v16, v15);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
}
