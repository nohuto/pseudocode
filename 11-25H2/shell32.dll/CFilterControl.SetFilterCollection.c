/*
 * XREFs of ?SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ
 *     ?_GetCheckedCount@CFilterControl@@AEAAIXZ
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z
 *     ?_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z
 *     ?RecordLoadingStopped@_tip_FileExplorerColumnFilterPopupTest@@QEAAX_N@Z
 *     ?RecordLoadingStopped@FileExplorerColumnFilterUsageTelemetry@@QEAAX_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilterControl::SetFilterCollection(__int64 a1, unsigned int a2, IUnknown *a3)
{
  int v5; // edi
  _QWORD *v6; // rdi
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r8
  int CheckedCount; // esi
  volatile signed __int32 **v11; // rsi
  __int64 *v12; // rax
  __int64 v13; // rcx
  int v14; // ebx
  volatile signed __int32 *v16; // [rsp+30h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+38h] [rbp-18h] BYREF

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
      CFilterControl::_InsertFilters((CFilterControl *)a1, (a2 >> 1) & 1, v7);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(v8, &FilterControl_PopulateFilters_Stop, v9, 1u, &v17);
      }
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl) )
  {
    if ( *v6 && (a2 & 2) == 0 && *(_BYTE *)(a1 + 272) )
    {
      FileExplorerColumnFilterUsageTelemetry::RecordLoadingStopped(
        (FileExplorerColumnFilterUsageTelemetry *)(a1 + 208),
        0);
    }
    if ( !*(_BYTE *)(a1 + 200) )
    {
      CheckedCount = CFilterControl::_GetCheckedCount((CFilterControl *)a1);
      if ( tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator bool((__int64 *)(a1 + 184)) )
      {
        *(_DWORD *)(a1 + 196) = CheckedCount;
        *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
                       (volatile signed __int32 **)(a1 + 184),
                       (__int64 *)&v16)
                  + 280) = CheckedCount;
        tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>(&v16);
        *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
                       (volatile signed __int32 **)(a1 + 184),
                       (__int64 *)&v16)
                  + 284) = CheckedCount;
        tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>(&v16);
      }
      if ( *(_BYTE *)(a1 + 272) && !*(_BYTE *)(a1 + 264) )
      {
        *(_DWORD *)(a1 + 208) = CheckedCount;
      }
    }
    v11 = (volatile signed __int32 **)(a1 + 184);
    if ( tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator bool((__int64 *)(a1 + 184)) )
    {
      if ( *v6 && (a2 & 2) == 0 )
      {
        v12 = tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
                (volatile signed __int32 **)(a1 + 184),
                (__int64 *)&v17);
        _tip_FileExplorerColumnFilterPopupTest::RecordLoadingStopped(
          (_tip_FileExplorerColumnFilterPopupTest *)(*v12 + 256),
          0);
        tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>((volatile signed __int32 **)&v17);
      }
      LODWORD(v16) = 0;
      v13 = *(_QWORD *)(a1 + 136);
      if ( v13 && (*(int (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v13 + 24LL))(v13, &v16) >= 0 )
      {
        v14 = (int)v16;
        *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
                       v11,
                       (__int64 *)&v17)
                  + 272) = v14;
        tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>((volatile signed __int32 **)&v17);
      }
    }
  }
  return 0LL;
}
