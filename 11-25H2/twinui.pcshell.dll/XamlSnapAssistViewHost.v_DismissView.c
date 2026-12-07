/*
 * XREFs of ?v_DismissView@XamlSnapAssistViewHost@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_one_at_back@_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAAEA_K$$QEA_K@Z
 *     ??$convert_from_abi@UISnapAssistCallback2@WindowSnapping@Shell@Internal@Windows@winrt@@@wil@@YA?AUISnapAssistCallback2@WindowSnapping@Shell@Internal@Windows@winrt@@PEAUIUnknown@@@Z
 *     ??1?$_Tidy_guard@V?$vector@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@V?$allocator@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@std@@@std@@@std@@QEAA@XZ
 *     ?_Buy_nonzero@?$vector@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@V?$allocator@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@std@@@std@@AEAAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$vector@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@V?$allocator@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@@std@@@std@@AEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?is_running@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall XamlSnapAssistViewHost::v_DismissView(XamlSnapAssistViewHost *this, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // r12d
  _QWORD *v6; // r15
  __int64 v7; // r14
  unsigned __int64 v8; // rdx
  char *v9; // rdi
  const void *v10; // rdx
  signed __int64 v11; // rbx
  unsigned int *v12; // rdi
  unsigned int *v13; // rbx
  void *v14; // rbx
  __int64 v15; // r8
  __int64 v16; // r9
  signed int v17; // eax
  __int64 v18; // r8
  std::_Ref_count_base *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  _QWORD *v22; // rbx
  char v23; // [rsp+30h] [rbp-40h] BYREF
  void *v24[3]; // [rsp+38h] [rbp-38h] BYREF
  __int128 v25; // [rsp+50h] [rbp-20h] BYREF
  __int64 v26; // [rsp+60h] [rbp-10h]
  __int64 v27; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v28; // [rsp+B0h] [rbp+40h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  v5 = 0;
  v6 = (_QWORD *)*((_QWORD *)this + 89);
  if ( (__int64)(v6[1] - *v6) >> 3 )
  {
    v5 = 2 - (v6[6] != v6[7]);
  }
  v25 = 0LL;
  v7 = 0LL;
  v26 = 0LL;
  memset(v24, 0, sizeof(v24));
  v8 = (__int64)(v6[4] - v6[3]) >> 2;
  if ( v8 )
  {
    std::vector<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId>::_Buy_nonzero(v24, v8);
    v9 = (char *)v24[0];
    v10 = (const void *)v6[3];
    v11 = v6[4] - (_QWORD)v10;
    memmove_0(v24[0], v10, v11);
    v24[1] = &v9[4 * (v11 >> 2)];
    v28 = 0LL;
    std::_Tidy_guard<std::vector<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId>>::~_Tidy_guard<std::vector<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId>>(&v28);
  }
  v12 = (unsigned int *)v24[1];
  v13 = (unsigned int *)v24[0];
  if ( v24[0] != v24[1] )
  {
    do
    {
      v28 = *v13;
      std::vector<unsigned __int64>::_Emplace_one_at_back<unsigned __int64>((__int64)&v25, &v28);
      ++v13;
    }
    while ( v13 != v12 );
    v7 = v26;
  }
  std::vector<enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU>::_Tidy((__int64)v24);
  wil::convert_from_abi<winrt::Windows::Internal::Shell::WindowSnapping::ISnapAssistCallback2>(
    (winrt *)&v27,
    *((struct IUnknown **)this + 33));
  v14 = (void *)v25;
  v15 = (__int64)(*((_QWORD *)&v25 + 1) - v25) >> 3;
  LODWORD(v24[0]) = 0;
  *(_OWORD *)&v24[1] = 0LL;
  v16 = 8LL;
  if ( (_DWORD)v15 )
  {
    v16 = v25;
  }
  v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v27 + 64LL))(v27, v5, v15, v16);
  if ( v17 < 0 )
  {
    winrt::throw_hresult(v17, (unsigned int *)v24, v18);
  }
  *((_QWORD *)this + 89) = 0LL;
  v19 = (std::_Ref_count_base *)*((_QWORD *)this + 90);
  *((_QWORD *)this + 90) = 0LL;
  if ( v19 )
  {
    std::_Ref_count_base::_Decref(v19);
  }
  if ( v27 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v27);
  }
  if ( v14 )
  {
    std::_Deallocate<16,0>(v14, (const struct std::nothrow_t *)((v7 - (_QWORD)v14) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  v20 = *((_QWORD *)this + 80);
  if ( v20 && tip2::details::shared_data<0,0,0>::is_running(v20 + 8) )
  {
    tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)this + 80);
  }
  v21 = *((_QWORD *)this + 29);
  if ( v21 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    *((_QWORD *)this + 29) = 0LL;
  }
  v22 = (_QWORD *)((char *)this + 288);
  if ( (char *)this + 288 != &v23 )
  {
    if ( *v22 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)this + 36);
    }
    *v22 = 0LL;
  }
  *((_BYTE *)this + 296) = 0;
}
