/*
 * XREFs of ?GetSourceTileIdentifier@SwapStartTileService@Actions@CreativeFramework@@AEAA?AV?$com_ptr_t@UIUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@@Uerr_exception_policy@wil@@@wil@@XZ
 * Callers:
 *     ?SwapStartTiles@SwapStartTileService@Actions@CreativeFramework@@AEAAXXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$?0V_lambda_6bc2a757313ab37e766f9d0f904bfdba_@@@?$function@$$A6A_NPEB_WPEAUITargetedContentIdAliasValue@Internal@TargetedContent@Services@Windows@@@Z@std@@QEAA@$$QEAV_lambda_6bc2a757313ab37e766f9d0f904bfdba_@@@Z
 *     ??$GetActivationFactory@UITargetedContentIdAliasStoreStatics@Internal@TargetedContent@Services@Windows@@@wil@@YA?AV?$com_ptr_t@UITargetedContentIdAliasStoreStatics@Internal@TargetedContent@Services@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??0_lambda_6bc2a757313ab37e766f9d0f904bfdba_@@QEAA@QEAVSwapStartTileService@Actions@CreativeFramework@@AEAV?$com_ptr_t@UIUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@@Uerr_exception_policy@wil@@@wil@@@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$function@$$A6AXPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z@std@@QEAA@XZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?DeserializeUnifiedTileIdentifier@Actions@CreativeFramework@@YA?AV?$com_ptr_t@UIUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@@Uerr_exception_policy@wil@@@wil@@AEBQEB_W@Z
 *     ?EnumerateAliasMap@SwapStartTileService@Actions@CreativeFramework@@AEAAXPEAUITargetedContentIdAliasStore@Internal@TargetedContent@Services@Windows@@AEBV?$function@$$A6A_NPEB_WPEAUITargetedContentIdAliasValue@Internal@TargetedContent@Services@Windows@@@Z@std@@@Z
 *     ?GetFriendlySubscriptionNameFromPlacementId@SubscribedContentUtils@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
WCHAR *__fastcall CreativeFramework::Actions::SwapStartTileService::GetSourceTileIdentifier(_QWORD *a1, WCHAR *a2)
{
  const WCHAR *v4; // rax
  _WORD *v5; // rdx
  const WCHAR *v6; // rbx
  __int64 (__fastcall *v7)(const WCHAR *, PVOID, _BYTE *); // rdi
  const WCHAR *v8; // rcx
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  const WCHAR *v11; // rbx
  __int64 (__fastcall *v12)(const WCHAR *, PVOID, _QWORD, WCHAR **); // rdi
  const WCHAR *v13; // rcx
  HSTRING_HEADER *v14; // rax
  int v15; // eax
  _QWORD *v16; // rax
  HSTRING v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdx
  int v21; // [rsp+20h] [rbp-49h]
  _BYTE v22[8]; // [rsp+30h] [rbp-39h] BYREF
  WCHAR *v23; // [rsp+38h] [rbp-31h] BYREF
  const WCHAR *v24; // [rsp+40h] [rbp-29h] BYREF
  __int64 v25[2]; // [rsp+48h] [rbp-21h] BYREF
  const WCHAR *v26[2]; // [rsp+58h] [rbp-11h] BYREF
  const void *v27[3]; // [rsp+68h] [rbp-1h] BYREF
  unsigned __int64 v28; // [rsp+80h] [rbp+17h]
  HSTRING_HEADER v29; // [rsp+88h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v26[0] = a2;
  if ( a1[3] )
  {
    v4 = (const WCHAR *)(a1 + 1);
    if ( a1[4] >= 8uLL )
    {
      v4 = *(const WCHAR **)v4;
    }
    v24 = v4;
    CreativeFramework::Actions::DeserializeUnifiedTileIdentifier(a2, &v24);
  }
  else
  {
    v25[0] = 0LL;
    wil::GetActivationFactory<Windows::Services::TargetedContent::Internal::ITargetedContentIdAliasStoreStatics>((const WCHAR *)&v24);
    v22[0] = 0;
    v5 = a1 + 21;
    if ( a1[24] >= 8uLL )
    {
      v5 = *(_WORD **)v5;
    }
    CreativeFramework::SubscribedContentUtils::GetFriendlySubscriptionNameFromPlacementId(v27, v5);
    v6 = v24;
    v7 = *(__int64 (__fastcall **)(const WCHAR *, PVOID, _BYTE *))(*(_QWORD *)v24 + 56LL);
    v8 = (const WCHAR *)v27;
    if ( v28 >= 8 )
    {
      v8 = (const WCHAR *)v27[0];
    }
    v23 = (WCHAR *)v8;
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, (const WCHAR **)&v23);
    v10 = v7(v6, v9[1].Reserved.Reserved1, v22);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        334LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\curatedtilecollectionhelpers.cpp",
        (const char *)(unsigned int)v10,
        v21);
    }
    if ( v22[0] )
    {
      v23 = 0LL;
      v11 = v24;
      v12 = *(__int64 (__fastcall **)(const WCHAR *, PVOID, _QWORD, WCHAR **))(*(_QWORD *)v24 + 64LL);
      v23 = 0LL;
      v13 = (const WCHAR *)v27;
      if ( v28 >= 8 )
      {
        v13 = (const WCHAR *)v27[0];
      }
      v26[0] = v13;
      v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, v26);
      v15 = v12(v11, v14[1].Reserved.Reserved1, 0LL, &v23);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          338LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\curatedtilecollectionhelpers.cpp",
          (const char *)(unsigned int)v15,
          v21);
      }
      v16 = _lambda_6bc2a757313ab37e766f9d0f904bfdba_::_lambda_6bc2a757313ab37e766f9d0f904bfdba_(
              v26,
              (__int64)a1,
              (__int64)v25);
      std::function<bool (wchar_t const *,Windows::Services::TargetedContent::Internal::ITargetedContentIdAliasValue *)>::function<bool (wchar_t const *,Windows::Services::TargetedContent::Internal::ITargetedContentIdAliasValue *)>(
        (__int64)&v29,
        v16);
      CreativeFramework::Actions::SwapStartTileService::EnumerateAliasMap(v17, (__int64 *)v23, (__int64)&v29);
      std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
        (__int64)&v29,
        v18);
      wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v23);
    }
    v19 = v25[0];
    if ( !v25[0] )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        356LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\curatedtilecollectionhelpers.cpp",
        (const char *)0x80070490LL,
        v21);
    }
    v25[0] = 0LL;
    *(_QWORD *)a2 = v19;
    std::wstring::_Tidy(v27, 1, 0LL);
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v24);
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(v25);
  }
  return a2;
}
