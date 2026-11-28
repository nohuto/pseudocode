/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::LoadSettingsFiles_::_9_::_lambda_1_::operator() @ 0x1800CA2C4
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::SettingsManager::LoadSettingsFiles_::_9_::_lambda_1__bool_AutoFindFile_const_&_::_Do_call @ 0x1800C86C0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--SettingsManager--LoadSettingsFiles_--_9_--_lam.c)
 * Callees:
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@W4SettingsFileBackupOptions@123@@Z @ 0x180017960 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180025D30 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180025D30.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAX_K@Z @ 0x180088B00 (-_Check_offset@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAX_K@Z.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800980FC (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800CA878 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?GetFullName@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800CAD34 (-GetFullName@SettingsEndpoint@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x18010ED88 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?find@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1801C80B8 (-find@-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x1801F7200 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_st_ea_1801F7200.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Microsoft::Diagnostics::SettingsManager::LoadSettingsFiles_::_9_::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2)
{
  __int16 v4; // r14
  _QWORD *FullFilePath; // rax
  char v6; // bl
  _QWORD *v7; // rdx
  unsigned __int64 v8; // rsi
  _QWORD *v9; // rdi
  _QWORD *v10; // rcx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r8
  _QWORD *v13; // rax
  _QWORD *v14; // rdx
  unsigned __int64 v15; // rsi
  _QWORD *v16; // rdi
  _QWORD *v17; // rcx
  unsigned __int64 v18; // rdi
  unsigned __int64 v19; // r8
  char v20; // di
  unsigned __int64 v21; // rax
  const void *v22; // rcx
  __int128 *v23; // rcx
  unsigned __int64 v24; // rbx
  __int128 *v25; // rcx
  char v26; // bl
  bool v27; // di
  char v28; // r12
  _QWORD *v29; // rsi
  __int128 *v30; // rcx
  int v31; // ebx
  __int64 v32; // r8
  __int64 v33; // rbx
  int SettingsFromFile; // eax
  _Mtx_t *v35; // rcx
  struct _Mtx_internal_imp_t *v36; // rax
  _QWORD *v38; // rax
  int v39; // r8d
  int v40; // r9d
  void *v41; // rdx
  _QWORD *v42; // rdi
  _QWORD *i; // rbx
  _QWORD *v44; // rcx
  _QWORD *v45; // r12
  _QWORD *FullName; // rax
  _QWORD *v47; // rdx
  _QWORD *v48; // rax
  int v49; // r8d
  int v50; // r9d
  bool v51; // [rsp+30h] [rbp-99h]
  _QWORD *v52; // [rsp+38h] [rbp-91h] BYREF
  __int64 (__fastcall *v53)(__int64, _QWORD *, _QWORD *); // [rsp+40h] [rbp-89h] BYREF
  __int64 v54; // [rsp+48h] [rbp-81h]
  _Mtx_t v55; // [rsp+50h] [rbp-79h] BYREF
  char v56; // [rsp+58h] [rbp-71h]
  _QWORD v57[2]; // [rsp+60h] [rbp-69h] BYREF
  _QWORD v58[2]; // [rsp+70h] [rbp-59h] BYREF
  __int128 v59; // [rsp+80h] [rbp-49h] BYREF
  struct _Mtx_internal_imp_t *v60; // [rsp+90h] [rbp-39h]
  unsigned __int64 v61; // [rsp+98h] [rbp-31h]
  _Mtx_t v62[4]; // [rsp+A0h] [rbp-29h] BYREF
  _BYTE v63[32]; // [rsp+C0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v4 = 0;
  FullFilePath = (_QWORD *)AutoFindFile::getFullFilePath(a2, v62);
  v6 = 1;
  LODWORD(v54) = 1;
  v7 = FullFilePath;
  if ( FullFilePath[3] > 7uLL )
    v7 = (_QWORD *)*FullFilePath;
  v8 = FullFilePath[2];
  v9 = *(_QWORD **)a1;
  v10 = *(_QWORD **)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 24LL) > 7uLL )
    v10 = (_QWORD *)*v9;
  v11 = v9[2];
  v12 = FullFilePath[2];
  if ( v8 >= v11 )
    v12 = v11;
  if ( !(unsigned int)_o__wcsnicmp(v10, v7, v12) && (_DWORD)v11 == (_DWORD)v8 )
    goto LABEL_53;
  v13 = (_QWORD *)AutoFindFile::getFullFilePath(a2, &v59);
  v6 = 3;
  v14 = v13;
  if ( v13[3] > 7uLL )
    v14 = (_QWORD *)*v13;
  v15 = v13[2];
  v16 = *(_QWORD **)(a1 + 8);
  v17 = v16;
  if ( v16[3] > 7uLL )
    v17 = (_QWORD *)*v16;
  v18 = v16[2];
  v19 = v13[2];
  if ( v15 >= v18 )
    v19 = v18;
  if ( !(unsigned int)_o__wcsnicmp(v17, v14, v19) && (_DWORD)v18 == (_DWORD)v15 )
LABEL_53:
    v20 = 0;
  else
    v20 = 1;
  if ( (v6 & 2) != 0 )
  {
    v6 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)&v59);
  }
  if ( (v6 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v62);
  if ( !v20 )
    return 1;
  v59 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v21 = std::_WChar_traits<wchar_t>::length(a2 + 120);
  std::wstring::_Construct<1,wchar_t *>(&v59, v22, v21);
  v23 = &v59;
  if ( v61 > 7 )
    v23 = (__int128 *)v59;
  v24 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>((__int64)v23, (__int64)v60, 0xFFFFFFFFFFFFFFFFuLL, 0x2Eu);
  std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset((__int64)&v59, v24);
  v60 = (struct _Mtx_internal_imp_t *)v24;
  v25 = &v59;
  if ( v61 > 7 )
    v25 = (__int128 *)v59;
  *((_WORD *)v25 + v24) = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v55, *(_QWORD *)(a1 + 16) + 632LL);
  std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::find(
    *(_QWORD *)(a1 + 16) + 792LL,
    &v52,
    &v59);
  v29 = v52;
  if ( v52 == *(_QWORD **)(*(_QWORD *)(a1 + 16) + 800LL) )
  {
LABEL_39:
    if ( v56 )
      _Mtx_unlock(v55);
    if ( !v26 )
    {
      v36 = (struct _Mtx_internal_imp_t *)&v59;
      if ( v61 > 7 )
        v36 = (struct _Mtx_internal_imp_t *)v59;
      v62[0] = v36;
      v62[1] = v60;
      Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint(*(_QWORD *)(a1 + 16), v62, 0LL, 2LL);
      goto LABEL_51;
    }
    if ( v28 )
    {
      if ( v27 )
      {
        AutoFindFile::getFullFilePath(a2, v62);
        SettingsFromFile = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(
                             *(_QWORD *)(a1 + 16),
                             *(_QWORD *)(a1 + 32),
                             v62,
                             v4,
                             0,
                             0);
        if ( SettingsFromFile < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x683,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)SettingsFromFile);
        v35 = v62;
        goto LABEL_47;
      }
      if ( (unsigned int)dword_1804793B8 <= 5 || !(unsigned __int8)tlgKeywordOn(&dword_1804793B8, 512LL) )
        goto LABEL_51;
      v38 = (_QWORD *)AutoFindFile::getFullFilePath(a2, v63);
      if ( v38[3] > 7uLL )
        v38 = (_QWORD *)*v38;
      v41 = &unk_18040B144;
    }
    else
    {
      if ( (unsigned int)dword_1804793B8 <= 5
        || (qword_1804793C8 & 0x200) == 0
        || (qword_1804793D0 & 0x200) != qword_1804793D0 )
      {
        goto LABEL_51;
      }
      v38 = (_QWORD *)AutoFindFile::getFullFilePath(a2, v63);
      if ( v38[3] > 7uLL )
        v38 = (_QWORD *)*v38;
      v41 = &unk_18040B109;
    }
    v53 = (__int64 (__fastcall *)(__int64, _QWORD *, _QWORD *))v38;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      (unsigned int)&dword_1804793B8,
      (_DWORD)v41,
      v39,
      v40,
      (__int64)&v53);
    v35 = (_Mtx_t *)v63;
LABEL_47:
    std::wstring::_Tidy_deallocate((__int64)v35);
LABEL_51:
    std::wstring::_Tidy_deallocate((__int64)&v59);
    return 1;
  }
  v30 = &v59;
  if ( v61 > 7 )
    v30 = (__int128 *)v59;
  v31 = (int)v60;
  v32 = 20LL;
  if ( (unsigned __int64)v60 <= 0x14 )
    v32 = (__int64)v60;
  v27 = !(unsigned int)_o__wcsnicmp(v30, Microsoft::Diagnostics::SettingsManager::k_uifScenariosNamespace, v32)
     && v31 == 20
     || *(_WORD *)(v29[6] + 6LL) == 1;
  v51 = v27;
  v33 = v29[6];
  v4 = *(_WORD *)(v33 + 12);
  if ( !**(_BYTE **)(a1 + 24) || (unsigned __int16)(v4 - 1) > 1u )
  {
    *(_OWORD *)v62 = *(_OWORD *)&off_180392520;
    if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v62) && *(_WORD *)(v33 + 14) )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)v62,
        *(_QWORD *)(a1 + 16) + 72LL);
      v42 = *(_QWORD **)(*(_QWORD *)(a1 + 16) + 8LL);
      for ( i = (_QWORD *)*v42; i != v42; i = (_QWORD *)*i )
      {
        v44 = (_QWORD *)v29[6];
        v45 = v44 + 21;
        if ( v44[24] > 7uLL )
          v45 = (_QWORD *)*v45;
        v52 = (_QWORD *)v44[23];
        v54 = i[6];
        v53 = *(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD *))(*(_QWORD *)v54 + 8LL);
        FullName = (_QWORD *)Microsoft::Diagnostics::SettingsEndpoint::GetFullName(v44, v63);
        v47 = FullName;
        if ( FullName[3] > 7uLL )
          v47 = (_QWORD *)*FullName;
        v57[0] = v45;
        v57[1] = v52;
        v58[0] = v47;
        v58[1] = FullName[2];
        v28 = v53(v54, v58, v57);
        std::wstring::_Tidy_deallocate((__int64)v63);
        if ( v28 )
          break;
      }
      if ( LOBYTE(v62[1]) )
        _Mtx_unlock(v62[0]);
      v27 = v51;
      v26 = 1;
    }
    else
    {
      v28 = 1;
      v26 = 1;
    }
    goto LABEL_39;
  }
  if ( (unsigned int)dword_1804793B8 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 512LL) )
  {
    v48 = (_QWORD *)AutoFindFile::getFullFilePath(a2, v62);
    if ( v48[3] > 7uLL )
      v48 = (_QWORD *)*v48;
    v52 = v48;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      (unsigned int)&dword_1804793B8,
      (unsigned int)&unk_18040B17A,
      v49,
      v50,
      (__int64)&v52);
    std::wstring::_Tidy_deallocate((__int64)v62);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v55);
  std::wstring::_Tidy_deallocate((__int64)&v59);
  return 1;
}
