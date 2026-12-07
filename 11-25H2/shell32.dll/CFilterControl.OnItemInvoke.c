/*
 * XREFs of ?OnItemInvoke@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ
 *     ?_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z
 *     ?_GetCheckedCount@CFilterControl@@AEAAIXZ
 *     ?OnPropCtrlInvoke@CFilterControl@@UEAAJPEAUIFilterCondition@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFilterControl::OnItemInvoke(__int64 a1, int a2)
{
  __int64 v3; // rcx
  int CheckedCount; // ebx
  struct IFilterCondition *v6; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      CFilterControl::_CheckAndApplyFilter((CFilterControl *)(a1 - 8));
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl) )
      {
        *(_BYTE *)(a1 + 192) = 1;
        if ( tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator bool((__int64 *)(a1 + 176)) )
        {
          *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
                        (volatile signed __int32 **)(a1 + 176),
                        (__int64 *)&v6)
                   + 292) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>((volatile signed __int32 **)&v6);
          CheckedCount = CFilterControl::_GetCheckedCount((CFilterControl *)(a1 - 8));
          *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
                         (volatile signed __int32 **)(a1 + 176),
                         (__int64 *)&v6)
                    + 284) = CheckedCount;
          tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>((volatile signed __int32 **)&v6);
        }
        if ( *(_BYTE *)(a1 + 264) )
        {
          *(_BYTE *)(a1 + 256) = 1;
        }
      }
    }
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 88);
    v6 = 0LL;
    if ( (*(int (__fastcall **)(__int64, GUID *, struct IFilterCondition **))(*(_QWORD *)v3 + 128LL))(
           v3,
           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           &v6) >= 0 )
    {
      CFilterControl::OnPropCtrlInvoke((CFilterControl *)a1, v6);
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return 0LL;
}
