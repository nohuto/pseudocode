/*
 * XREFs of ?WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV?$function@$$A6AJXZ@std@@@Z @ 0x18018B100
 * Callers:
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV?$optional@K@std@@H@Z @ 0x180281810 (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV-$op.c)
 *     ?DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJHHV?$optional@K@std@@@Z @ 0x180281D00 (-DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJHHV-$optional@K@std@@@Z.c)
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x180282170 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4@Z @ 0x180283EA0 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO__ea_180283EA0.c)
 *     ?ReloadSettings@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ @ 0x180291800 (-ReloadSettings@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x1800AA4AC (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z @ 0x1800FD11C (--$_Emplace_reallocate@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180108100 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  const HANDLE *v9; // rbx
  DWORD v10; // eax
  const char *v11; // r9
  unsigned int v12; // ebx
  int LastError; // eax
  __int64 v14; // rdx
  __int64 *v15; // rcx
  void (__fastcall *v16)(__int64 *, __int64); // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 *v20; // rcx
  DWORD nCount[4]; // [rsp+20h] [rbp-30h] BYREF
  HANDLE *lpHandles[2]; // [rsp+30h] [rbp-20h] BYREF
  HANDLE *v23; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  void *v25; // [rsp+70h] [rbp+20h] BYREF
  __int64 v26; // [rsp+78h] [rbp+28h] BYREF
  __int64 *v27; // [rsp+88h] [rbp+38h]

  v27 = a4;
  v26 = a2;
  *(_OWORD *)lpHandles = 0LL;
  v23 = 0LL;
  std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>((void **)lpHandles, 0LL, &v26);
  v7 = *(void **)(a1 + 56);
  v25 = v7;
  if ( lpHandles[1] == v23 )
  {
    std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(
      (void **)lpHandles,
      (__int64)lpHandles[1],
      (__int64 *)&v25);
    v8 = lpHandles[1];
  }
  else
  {
    *lpHandles[1] = v7;
    v8 = ++lpHandles[1];
  }
  v9 = lpHandles[0];
  gsl::details::extent_type<-1>::extent_type<-1>(nCount, v8 - lpHandles[0]);
  if ( *(_QWORD *)nCount == -1LL || !v9 && *(_QWORD *)nCount )
  {
    _o_terminate(*(_QWORD *)nCount);
    __debugbreak();
    JUMPOUT(0x18018B363LL);
  }
  v10 = WaitForMultipleObjects(nCount[0], v9, 0, a3);
  switch ( v10 )
  {
    case 0x102u:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA1F,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x800705B4LL);
LABEL_13:
      v12 = -2017128407;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x184F,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C51029LL);
      std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>((__int64 *)lpHandles);
      v15 = (__int64 *)a4[7];
      if ( !v15 )
        return v12;
      v16 = *(void (__fastcall **)(__int64 *, __int64))(*v15 + 32);
LABEL_15:
      LOBYTE(v14) = v15 != a4;
      v16(v15, v14);
      a4[7] = 0LL;
      return v12;
    case 0x80u:
      v12 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA20,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x8000FFFFLL);
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1854,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)v12);
      if ( lpHandles[0] )
      {
        std::_Deallocate<16>(lpHandles[0], ((char *)v23 - (char *)lpHandles[0]) & 0xFFFFFFFFFFFFFFF8uLL);
        *(_OWORD *)lpHandles = 0LL;
        v23 = 0LL;
      }
LABEL_20:
      v15 = (__int64 *)a4[7];
      if ( !v15 )
        return v12;
      v14 = *v15;
      v16 = *(void (__fastcall **)(__int64 *, __int64))(*v15 + 32);
      goto LABEL_15;
    case 0xFFFFFFFF:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xA21,
                    (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                    v11);
      v12 = LastError;
      if ( LastError == -2147023436 )
        goto LABEL_13;
      if ( LastError < 0 )
        goto LABEL_18;
      break;
    case 0u:
      v18 = a4[7];
      if ( !v18 )
      {
        std::_Xbad_function_call();
        __debugbreak();
      }
      v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>((__int64 *)lpHandles);
      goto LABEL_20;
  }
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>((__int64 *)lpHandles);
  v20 = (__int64 *)a4[7];
  if ( v20 )
  {
    LOBYTE(v19) = v20 != a4;
    (*(void (__fastcall **)(__int64 *, __int64))(*v20 + 32))(v20, v19);
    a4[7] = 0LL;
  }
  return 2147943515LL;
}
