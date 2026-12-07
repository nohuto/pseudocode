/*
 * XREFs of ?ProcessLayoutBindings@LayoutResolver@TargetedContentLayoutHelpers@CreativeFramework@@QEAAXPEAUHSTRING__@@V1ShellPlacementTelemetry@Logging@3@@Z
 * Callers:
 *     ?ResolveLayoutBindings@TargetedContentLayoutHelpers@CreativeFramework@@YAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetActivationFactory@UITargetedContentIdAliasStoreStatics@Internal@TargetedContent@Services@Windows@@@wil@@YA?AV?$com_ptr_t@UITargetedContentIdAliasStoreStatics@Internal@TargetedContent@Services@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??$LayoutAndItemsRetrieved@_NII@LayoutResolver@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAX$$QEA_N$$QEAI1@Z
 *     ??$TargetedContentTilesExtracted@IAEBQEB_W@LayoutResolver@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAX$$QEAIAEBQEB_W@Z
 *     ??$TargetedContentTilesExtracted@IPEB_W@LayoutResolver@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAX$$QEAI$$QEAPEB_W@Z
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1LayoutResolver@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@PEB_W@Z
 *     ?BackfillItems@LayoutResolver@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXXZ
 *     ?BackfillItems@TargetedContentLayoutHelpers@CreativeFramework@@YAXPEAUITargetedContentIdAliasStore@Internal@TargetedContent@Services@Windows@@AEAV?$vector@V?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@V?$allocator@V?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@@2@@std@@AEAV?$vector@UTile@TargetedContentLayoutHelpers@CreativeFramework@@V?$allocator@UTile@TargetedContentLayoutHelpers@CreativeFramework@@@std@@@9@@Z
 *     ?DoesCollectionExist@TargetedContentLayoutHelpers@CreativeFramework@@YA_NPEB_W@Z
 *     ?ExtractTargetedContentTilesInCollection@LayoutResolver@TargetedContentLayoutHelpers@CreativeFramework@@AEAAXPEB_W@Z
 *     ?ExtractTargetedContentTilesInLayout@LayoutResolver@TargetedContentLayoutHelpers@CreativeFramework@@AEAAXXZ
 *     ?FillInItemsWithBindings@LayoutResolver@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXXZ
 *     ?FillInItemsWithBindings@TargetedContentLayoutHelpers@CreativeFramework@@YAXPEAUITargetedContentIdAliasStore@Internal@TargetedContent@Services@Windows@@AEAV?$vector@V?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@V?$allocator@V?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@@2@@std@@AEAV?$vector@UTile@TargetedContentLayoutHelpers@CreativeFramework@@V?$allocator@UTile@TargetedContentLayoutHelpers@CreativeFramework@@@std@@@9@@Z
 *     ?NeedBinding@LayoutResolver@TargetedContentLayoutHelpers@CreativeFramework@@AEAA_NPEAUITargetedContentIdAliasStoreStatics@Internal@TargetedContent@Services@Windows@@V1ShellPlacementTelemetry@Logging@3@@Z
 *     ?RetrieveLayoutAndItems@LayoutResolver@TargetedContentLayoutHelpers@CreativeFramework@@AEAAXPEAUITargetedContentIdAliasStore@Internal@TargetedContent@Services@Windows@@V1ShellPlacementTelemetry@Logging@3@@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?SetBoundedLayoutType@Settings@TargetedContentLayoutHelpers@CreativeFramework@@YAJPEAUHSTRING__@@0@Z
 *     ?SortAndValidateLists@TargetedContentLayoutHelpers@CreativeFramework@@YAXAEBQEB_WAEAV?$vector@V?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@V?$allocator@V?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@@2@@std@@1AEAV?$vector@UTile@TargetedContentLayoutHelpers@CreativeFramework@@V?$allocator@UTile@TargetedContentLayoutHelpers@CreativeFramework@@@std@@@4@@Z
 *     ?SortedAndValidated@LayoutResolver@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
void __fastcall CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver::ProcessLayoutBindings(
        __int64 a1,
        HSTRING a2,
        volatile signed __int32 *a3)
{
  HSTRING *v5; // r14
  int v6; // eax
  int v7; // eax
  __int64 v8; // r8
  __int64 *v9; // rbx
  __int64 (__fastcall *v10)(__int64 *, HSTRING, __int64, HSTRING *); // r15
  HSTRING v11; // rcx
  int v12; // eax
  __int64 **v13; // r15
  __int64 v14; // rbx
  const wchar_t *v15; // rdx
  CreativeFramework::TargetedContentLayoutHelpers *v16; // rcx
  __int64 v17; // r8
  const wchar_t *v18; // rax
  unsigned __int64 *v19; // rsi
  const char *v20; // rax
  HSTRING_HEADER *v21; // rax
  HSTRING v22; // r8
  HSTRING v23; // r9
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // [rsp+20h] [rbp-228h]
  char v28[8]; // [rsp+30h] [rbp-218h] BYREF
  HSTRING v29; // [rsp+38h] [rbp-210h] BYREF
  const char *StringRawBuffer; // [rsp+40h] [rbp-208h] BYREF
  __int64 *v31; // [rsp+48h] [rbp-200h] BYREF
  const wchar_t *v32[4]; // [rsp+50h] [rbp-1F8h] BYREF
  volatile signed __int32 *v33[43]; // [rsp+70h] [rbp-1D8h] BYREF
  const void *v34[3]; // [rsp+1C8h] [rbp-80h] BYREF
  unsigned __int64 v35; // [rsp+1E0h] [rbp-68h]
  HSTRING_HEADER v36; // [rsp+1E8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  v32[2] = (const wchar_t *)a1;
  v29 = a2;
  v33[42] = a3;
  v5 = (HSTRING *)(a1 + 8);
  v6 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(a1 + 8), &v29);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      224LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\targetedcontentlayoutresolver\\layoutresolver.cpp",
      (const char *)(unsigned int)v6,
      v27);
  }
  wil::GetActivationFactory<Windows::Services::TargetedContent::Internal::ITargetedContentIdAliasStoreStatics>((const WCHAR *)&v31);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v33,
    (__int64)a3);
  v33[0] = (volatile signed __int32 *)&CreativeFramework::Logging::ShellPlacementTelemetry::LayoutResolver::`vftable';
  if ( !CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver::NeedBinding(a1, v31, v33) )
  {
    goto LABEL_24;
  }
  v29 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, HSTRING))(*v31 + 72))(v31, *v5);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      233LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\targetedcontentlayoutresolver\\layoutresolver.cpp",
      (const char *)(unsigned int)v7,
      v27);
  }
  v9 = v31;
  v10 = *(__int64 (__fastcall **)(__int64 *, HSTRING, __int64, HSTRING *))(*v31 + 64);
  v11 = v29;
  v29 = 0LL;
  if ( v11 )
  {
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v11 + 16LL))(v11);
  }
  LOBYTE(v8) = 1;
  v12 = v10(v9, *v5, v8, &v29);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      234LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\targetedcontentlayoutresolver\\layoutresolver.cpp",
      (const char *)(unsigned int)v12,
      v27);
  }
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v33,
    (__int64)a3);
  v33[0] = (volatile signed __int32 *)&CreativeFramework::Logging::ShellPlacementTelemetry::LayoutResolver::`vftable';
  CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver::RetrieveLayoutAndItems(
    (CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver *)a1,
    (struct Windows::Services::TargetedContent::Internal::ITargetedContentIdAliasStore *)v29,
    (CreativeFramework::Logging::ShellPlacementTelemetry::LayoutResolver *)v33);
  v13 = (__int64 **)(a1 + 40);
  LODWORD(v32[0]) = (__int64)(*(_QWORD *)(a1 + 48) - *(_QWORD *)(a1 + 40)) >> 4;
  v14 = a1 + 16;
  LODWORD(StringRawBuffer) = (__int64)(*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16)) >> 4;
  v28[0] = *(_QWORD *)a1 != 0LL;
  CreativeFramework::Logging::ShellPlacementTelemetry::LayoutResolver::LayoutAndItemsRetrieved<bool,unsigned int,unsigned int>(
    (__int64)a3,
    v28,
    (int *)&StringRawBuffer,
    (int *)v32);
  v35 = 7LL;
  v34[2] = 0LL;
  LOWORD(v34[0]) = 0;
  if ( *(_QWORD *)(a1 + 88) || CreativeFramework::TargetedContentLayoutHelpers::DoesCollectionExist(v16, v15) )
  {
    CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver::ExtractTargetedContentTilesInCollection(
      (CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver *)a1,
      v15);
    std::wstring::assign((__int64)v34, L"collection");
    v26 = (*(__int64 (__fastcall **)(HSTRING))(*(_QWORD *)v29 + 88LL))(v29);
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        247LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\targetedcontentlayoutresolver\\layoutresolver.cpp",
        (const char *)(unsigned int)v26,
        v27);
    }
    goto LABEL_11;
  }
  if ( *(_QWORD *)a1 )
  {
    CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver::ExtractTargetedContentTilesInLayout((HSTRING *)a1);
    std::wstring::assign((__int64)v34, L"cloud");
LABEL_11:
    v18 = (const wchar_t *)v34;
    if ( v35 >= 8 )
    {
      v18 = (const wchar_t *)v34[0];
    }
    v32[0] = v18;
    v19 = (unsigned __int64 *)(a1 + 64);
    LODWORD(StringRawBuffer) = -1227133513 * ((__int64)(v19[1] - *v19) >> 3);
    CreativeFramework::Logging::ShellPlacementTelemetry::LayoutResolver::TargetedContentTilesExtracted<unsigned int,wchar_t const *>(
      (__int64)a3,
      (int *)&StringRawBuffer,
      v32);
    if ( (__int64)(*(_QWORD *)(v14 + 8) - *(_QWORD *)v14) >> 4 && 0x6DB6DB6DB6DB6DB7LL * ((__int64)(v19[1] - *v19) >> 3) )
    {
      StringRawBuffer = (const char *)WindowsGetStringRawBuffer(*v5, 0LL);
      CreativeFramework::TargetedContentLayoutHelpers::SortAndValidateLists(&StringRawBuffer, (__int64 **)v14, v13, v19);
      CreativeFramework::Logging::ShellPlacementTelemetry::LayoutResolver::SortedAndValidated((CreativeFramework::Logging::ShellPlacementTelemetry::LayoutResolver *)a3);
      CreativeFramework::TargetedContentLayoutHelpers::FillInItemsWithBindings((__int64)v29, (__int64 *)v13, v19);
      CreativeFramework::Logging::ShellPlacementTelemetry::LayoutResolver::FillInItemsWithBindings((CreativeFramework::Logging::ShellPlacementTelemetry::LayoutResolver *)a3);
      CreativeFramework::TargetedContentLayoutHelpers::BackfillItems((__int64)v29, (__int64 *)v14, v19);
      CreativeFramework::Logging::ShellPlacementTelemetry::LayoutResolver::BackfillItems((CreativeFramework::Logging::ShellPlacementTelemetry::LayoutResolver *)a3);
    }
    v20 = (const char *)v34;
    if ( v35 >= 8 )
    {
      v20 = (const char *)v34[0];
    }
    StringRawBuffer = v20;
    v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, (const WCHAR **)&StringRawBuffer);
    v24 = CreativeFramework::TargetedContentLayoutHelpers::Settings::SetBoundedLayoutType(
            (CreativeFramework::TargetedContentLayoutHelpers::Settings *)*v5,
            (wchar_t *)v21[1].Reserved.Reserved1,
            v22,
            v23);
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        276LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\targetedcontentlayoutresolver\\layoutresolver.cpp",
        (const char *)(unsigned int)v24,
        v27);
    }
    std::wstring::_Tidy(v34, 1, 0LL);
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v29);
LABEL_24:
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v31);
    CreativeFramework::Logging::ShellPlacementTelemetry::LayoutResolver::~LayoutResolver((volatile signed __int32 **)a3);
    return;
  }
  LODWORD(StringRawBuffer) = -1227133513 * ((__int64)(*(_QWORD *)(a1 + 72) - *(_QWORD *)(a1 + 64)) >> 3);
  CreativeFramework::Logging::ShellPlacementTelemetry::LayoutResolver::TargetedContentTilesExtracted<unsigned int,wchar_t const * const &>(
    (__int64)a3,
    (int *)&StringRawBuffer,
    v17);
  v25 = (*(__int64 (__fastcall **)(__int64 *, HSTRING))(*v31 + 72))(v31, *v5);
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      258LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\targetedcontentlayoutresolver\\layoutresolver.cpp",
      (const char *)(unsigned int)v25,
      v27);
  }
  std::wstring::_Tidy(v34, 1, 0LL);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v29);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v31);
  CreativeFramework::Logging::ShellPlacementTelemetry::LayoutResolver::~LayoutResolver((volatile signed __int32 **)a3);
}
