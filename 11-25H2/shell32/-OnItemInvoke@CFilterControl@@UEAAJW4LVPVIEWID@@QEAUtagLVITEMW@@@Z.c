/*
 * XREFs of ?OnItemInvoke@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z @ 0x180442400
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??B?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ @ 0x18028B9F4 (--B-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ @ 0x1802F9470 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180441008 (--1-$test_data_control@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@1@XZ @ 0x180441108 (--C-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     ?OnPropCtrlInvoke@CFilterControl@@UEAAJPEAUIFilterCondition@@@Z @ 0x180442540 (-OnPropCtrlInvoke@CFilterControl@@UEAAJPEAUIFilterCondition@@@Z.c)
 *     ?_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z @ 0x18044369C (-_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z.c)
 *     ?_GetCheckedCount@CFilterControl@@AEAAIXZ @ 0x180443940 (-_GetCheckedCount@CFilterControl@@AEAAIXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::OnItemInvoke(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned int CheckedCount; // ebx
  struct IFilterCondition *v7; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      CFilterControl::_CheckAndApplyFilter((CFilterControl *)(a1 - 8), *(_DWORD *)(a3 + 40));
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl) )
      {
        *(_BYTE *)(a1 + 192) = 1;
        if ( tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator bool((__int64 *)(a1 + 176)) )
        {
          *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
                        a1 + 176,
                        (__int64 *)&v7)
                   + 292) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>((void **)&v7);
          CheckedCount = CFilterControl::_GetCheckedCount((CFilterControl *)(a1 - 8));
          *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
                         a1 + 176,
                         (__int64 *)&v7)
                    + 284) = CheckedCount;
          tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>((void **)&v7);
        }
        if ( *(_BYTE *)(a1 + 264) )
          *(_BYTE *)(a1 + 256) = 1;
      }
    }
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 88);
    v7 = 0LL;
    if ( (*(int (__fastcall **)(__int64, GUID *, struct IFilterCondition **))(*(_QWORD *)v4 + 128LL))(
           v4,
           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           &v7) >= 0 )
    {
      CFilterControl::OnPropCtrlInvoke((CFilterControl *)a1, v7);
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return 0LL;
}
