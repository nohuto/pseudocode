/*
 * XREFs of ?WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV?$function@$$A6AJXZ@std@@@Z @ 0x180131820
 * Callers:
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV?$optional@K@std@@H@Z @ 0x18023DB40 (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV-$op.c)
 *     ?DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJHHV?$optional@K@std@@@Z @ 0x18023E060 (-DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJHHV-$optional@K@std@@@Z.c)
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x18023E4D0 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4@Z @ 0x1802402A0 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO__ea_1802402A0.c)
 *     ?ReloadSettings@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ @ 0x18024DF10 (-ReloadSettings@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180016578 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x18002ADDC (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Emplace_reallocate@AEBQEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAPEAPEAXQEAPEAXAEBQEAX@Z @ 0x18013171C (--$_Emplace_reallocate@AEBQEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAPEAPEAXQEAPEAXAEBQE.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801775D4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::WaitForCompletionOrTimeoutOrShutdown(
        __int64 a1,
        __int64 a2,
        DWORD a3,
        __int64 *a4)
{
  void *v7; // rax
  HANDLE *v8; // rdx
  HANDLE *v9; // r14
  HANDLE *v10; // rdx
  HANDLE *v11; // rbx
  DWORD v12; // eax
  const char *v13; // r9
  unsigned int v14; // esi
  int LastError; // eax
  unsigned int v16; // ebx
  __int64 v17; // rdx
  __int64 *v18; // rcx
  void (__fastcall *v19)(__int64 *, __int64); // rax
  __int64 *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 *v25; // rcx
  DWORD nCount[4]; // [rsp+20h] [rbp-30h] BYREF
  HANDLE *lpHandles[2]; // [rsp+30h] [rbp-20h] BYREF
  HANDLE *v28; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  void *v30; // [rsp+80h] [rbp+30h] BYREF
  __int64 v31; // [rsp+88h] [rbp+38h] BYREF
  __int64 *v32; // [rsp+98h] [rbp+48h]

  v32 = a4;
  v31 = a2;
  *(_OWORD *)lpHandles = 0LL;
  v28 = 0LL;
  std::vector<void *>::_Emplace_reallocate<void * const &>((const void **)lpHandles, 0LL, &v31);
  v7 = *(void **)(a1 + 56);
  v30 = v7;
  v8 = lpHandles[1];
  v9 = v28;
  if ( lpHandles[1] == v28 )
  {
    std::vector<void *>::_Emplace_reallocate<void * const &>((const void **)lpHandles, (_BYTE *)lpHandles[1], &v30);
    v9 = v28;
    v10 = lpHandles[1];
  }
  else
  {
    *lpHandles[1] = v7;
    v10 = v8 + 1;
    lpHandles[1] = v10;
  }
  v11 = lpHandles[0];
  gsl::details::extent_type<-1>::extent_type<-1>(nCount, v10 - lpHandles[0]);
  if ( *(_QWORD *)nCount == -1LL || !v11 && *(_QWORD *)nCount )
  {
    _o_terminate(*(_QWORD *)nCount);
    __debugbreak();
    JUMPOUT(0x180131A9ELL);
  }
  v12 = WaitForMultipleObjects(nCount[0], v11, 0, a3);
  switch ( v12 )
  {
    case 0x102u:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA21,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x800705B4LL);
LABEL_13:
      v16 = -2017128407;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1850,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C51029LL);
      std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>((__int64 *)lpHandles);
      v18 = (__int64 *)a4[7];
      if ( !v18 )
        return v16;
      v19 = *(void (__fastcall **)(__int64 *, __int64))(*v18 + 32);
LABEL_15:
      LOBYTE(v17) = v18 != a4;
      v19(v18, v17);
      a4[7] = 0LL;
      return v16;
    case 0x80u:
      v14 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA22,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x8000FFFFLL);
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1855,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)v14);
      if ( v11 )
        std::_Deallocate<16,0>((char *)v11, (const struct std::nothrow_t *)(8 * (v9 - v11)));
      v21 = (__int64 *)a4[7];
      if ( v21 )
      {
        v22 = *v21;
        LOBYTE(v22) = v21 != a4;
        (*(void (__fastcall **)(__int64 *, __int64))(*v21 + 32))(v21, v22);
        a4[7] = 0LL;
      }
      return v14;
    case 0xFFFFFFFF:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xA23,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                    v13);
      v14 = LastError;
      if ( LastError == -2147023436 )
        goto LABEL_13;
      if ( LastError < 0 )
        goto LABEL_18;
      break;
    case 0u:
      v23 = a4[7];
      if ( !v23 )
      {
        std::_Xbad_function_call();
        __debugbreak();
      }
      v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>((__int64 *)lpHandles);
      v18 = (__int64 *)a4[7];
      if ( !v18 )
        return v16;
      v17 = *v18;
      v19 = *(void (__fastcall **)(__int64 *, __int64))(*v18 + 32);
      goto LABEL_15;
  }
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>((__int64 *)lpHandles);
  v25 = (__int64 *)a4[7];
  if ( v25 )
  {
    LOBYTE(v24) = v25 != a4;
    (*(void (__fastcall **)(__int64 *, __int64))(*v25 + 32))(v25, v24);
    a4[7] = 0LL;
  }
  return 2147943515LL;
}
