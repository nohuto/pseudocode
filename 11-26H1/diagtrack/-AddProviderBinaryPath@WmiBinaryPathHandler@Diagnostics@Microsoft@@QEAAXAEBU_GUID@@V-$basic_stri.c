/*
 * XREFs of ?AddProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180097F28
 * Callers:
 *     ?WmiBinaryPathEventHandler@ETWConsumer@Diagnostics@Microsoft@@SAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180096FC0 (-WmiBinaryPathEventHandler@ETWConsumer@Diagnostics@Microsoft@@SAXAEBU_GUID@@V-$basic_string_view.c)
 *     ?RegisterSyntheticEventProviders@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180234928 (-RegisterSyntheticEventProviders@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800980FC (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??$_Emplace@AEBU_GUID@@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@PEAX@std@@_N@1@AEBU_GUID@@$$QEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@@Z @ 0x180098150 (--$_Emplace@AEBU_GUID@@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??$_Emplace@AEBU_GUID@@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@2@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@PEAX@std@@_N@1@AEBU_GUID@@$$QEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@2@@1@@Z @ 0x180133768 (--$_Emplace@AEBU_GUID@@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_180133768.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
int __fastcall Microsoft::Diagnostics::WmiBinaryPathHandler::AddProviderBinaryPath(
        char *a1,
        __int64 a2,
        _QWORD *a3,
        char a4)
{
  unsigned __int64 v7; // rbx
  __int64 v8; // r13
  __int64 v9; // rdi
  __int64 v10; // r15
  _QWORD *v11; // rdx
  __int64 *v12; // rdx
  __int64 v14; // rax
  __int64 v15; // rbx
  _QWORD v17[3]; // [rsp+28h] [rbp-61h] BYREF
  _QWORD v18[2]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v19; // [rsp+50h] [rbp-39h]
  unsigned __int64 v20; // [rsp+58h] [rbp-31h]
  __int128 v21; // [rsp+60h] [rbp-29h] BYREF
  __int128 v22; // [rsp+70h] [rbp-19h]
  _OWORD v23[2]; // [rsp+80h] [rbp-9h] BYREF

  v17[2] = a1;
  std::_Mutex_base::lock((std::_Mutex_base *)a1);
  v7 = a3[1];
  v8 = *a3;
  v9 = -1LL;
  v10 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(*a3, v7, -1LL, 92LL);
  std::wstring::wstring(v18);
  if ( v10 != -1 )
  {
    v14 = v10 + 1;
    if ( v10 + 1 < v7 )
    {
      v15 = v7 - v14;
      if ( v15 != -1 )
        v9 = v15;
      v17[0] = v8 + 2 * v14;
      v17[1] = v9;
    }
  }
  std::wstring::assign<std::wstring_view,0>(v18);
  v11 = v18;
  v21 = 0LL;
  if ( a4 )
  {
    v22 = 0LL;
    if ( v20 > 7 )
      v11 = (_QWORD *)v18[0];
    std::wstring::_Construct<2,wchar_t const *>(&v21, v11, v19);
    v23[0] = *(_OWORD *)a3;
    std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring const,std::wstring const>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring const,std::wstring const>>>,0>>::_Emplace<_GUID const &,std::pair<std::wstring,std::wstring_view>>(
      a1 + 80,
      v17,
      a2,
      &v21);
  }
  else
  {
    v22 = 0LL;
    if ( v20 > 7 )
      v11 = (_QWORD *)v18[0];
    std::wstring::_Construct<2,wchar_t const *>(&v21, v11, v19);
    memset(v23, 0, sizeof(v23));
    v12 = &qword_180487748;
    if ( (unsigned __int64)qword_180487760 > 7 )
      v12 = (__int64 *)qword_180487748;
    std::wstring::_Construct<2,wchar_t const *>(v23, v12, qword_180487758);
    std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring const,std::wstring const>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring const,std::wstring const>>>,0>>::_Emplace<_GUID const &,std::pair<std::wstring,std::wstring>>(
      a1 + 80,
      v17,
      a2,
      &v21);
    std::wstring::_Tidy_deallocate(v23);
  }
  std::wstring::_Tidy_deallocate(&v21);
  std::wstring::_Tidy_deallocate(v18);
  return _Mtx_unlock((_Mtx_t)a1);
}
