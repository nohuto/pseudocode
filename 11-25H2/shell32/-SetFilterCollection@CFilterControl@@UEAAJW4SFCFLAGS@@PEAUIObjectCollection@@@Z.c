/*
 * XREFs of ?SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z @ 0x180442DB0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??B?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ @ 0x18028B9F4 (--B-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ @ 0x1802F9470 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180441008 (--1-$test_data_control@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@1@XZ @ 0x180441108 (--C-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     ?RecordLoadingStopped@FileExplorerColumnFilterUsageTelemetry@@QEAAX_N@Z @ 0x180442A7C (-RecordLoadingStopped@FileExplorerColumnFilterUsageTelemetry@@QEAAX_N@Z.c)
 *     ?RecordLoadingStopped@_tip_FileExplorerColumnFilterPopupTest@@QEAAX_N@Z @ 0x180442B34 (-RecordLoadingStopped@_tip_FileExplorerColumnFilterPopupTest@@QEAAX_N@Z.c)
 *     ?_GetCheckedCount@CFilterControl@@AEAAIXZ @ 0x180443940 (-_GetCheckedCount@CFilterControl@@AEAAIXZ.c)
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x180444310 (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 *     ?_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z @ 0x180444758 (-_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilterControl::SetFilterCollection(__int64 a1, unsigned int a2, IUnknown *a3)
{
  int v5; // edi
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int CheckedCount; // esi
  __int64 v10; // rsi
  __int64 *v11; // rax
  __int64 v12; // rcx
  int v13; // ebx
  void *v15; // [rsp+30h] [rbp-20h] BYREF
  void *v16[2]; // [rsp+38h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 156) = 1;
  if ( (a2 & 1) != 0 && a3 )
  {
    v5 = CFilterControl::_MergeFilterCollection((CFilterControl *)a1, a3);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl)
      && *(_BYTE *)(a1 + 272)
      && !*(_BYTE *)(a1 + 260)
      && *(int *)(a1 + 256) >= 0
      && v5 < 0 )
    {
      *(_DWORD *)(a1 + 256) = v5;
    }
    v6 = (_QWORD *)(a1 + 64);
  }
  else
  {
    IUnknown_Set((IUnknown **)(a1 + 136), a3);
    v6 = (_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(a1 + 64) )
    {
      CFilterControl::_InsertFilters((CFilterControl *)a1, (a2 >> 1) & 1);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v7,
          &FilterControl_PopulateFilters_Stop,
          v8,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v16);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl) )
  {
    if ( *v6 && (a2 & 2) == 0 && *(_BYTE *)(a1 + 272) )
      FileExplorerColumnFilterUsageTelemetry::RecordLoadingStopped(
        (FileExplorerColumnFilterUsageTelemetry *)(a1 + 208),
        0);
    if ( !*(_BYTE *)(a1 + 200) )
    {
      CheckedCount = CFilterControl::_GetCheckedCount((CFilterControl *)a1);
      if ( tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator bool((__int64 *)(a1 + 184)) )
      {
        *(_DWORD *)(a1 + 196) = CheckedCount;
        *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
                       a1 + 184,
                       (__int64 *)&v15)
                  + 280) = CheckedCount;
        tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>(&v15);
        *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
                       a1 + 184,
                       (__int64 *)&v15)
                  + 284) = CheckedCount;
        tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>(&v15);
      }
      if ( *(_BYTE *)(a1 + 272) && !*(_BYTE *)(a1 + 264) )
        *(_DWORD *)(a1 + 208) = CheckedCount;
    }
    v10 = a1 + 184;
    if ( tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator bool((__int64 *)(a1 + 184)) )
    {
      if ( *v6 && (a2 & 2) == 0 )
      {
        v11 = tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
                a1 + 184,
                (__int64 *)v16);
        _tip_FileExplorerColumnFilterPopupTest::RecordLoadingStopped(
          (_tip_FileExplorerColumnFilterPopupTest *)(*v11 + 256),
          0);
        tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>(v16);
      }
      LODWORD(v15) = 0;
      v12 = *(_QWORD *)(a1 + 136);
      if ( v12 && (*(int (__fastcall **)(__int64, void **))(*(_QWORD *)v12 + 24LL))(v12, &v15) >= 0 )
      {
        v13 = (int)v15;
        *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
                       v10,
                       (__int64 *)v16)
                  + 272) = v13;
        tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>(v16);
      }
    }
  }
  return 0LL;
}
