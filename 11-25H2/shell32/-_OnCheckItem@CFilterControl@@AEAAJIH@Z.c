/*
 * XREFs of ?_OnCheckItem@CFilterControl@@AEAAJIH@Z @ 0x180444950
 * Callers:
 *     ?OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z @ 0x180442260 (-OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??B?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ @ 0x18028B9F4 (--B-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ @ 0x1802F9470 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180441008 (--1-$test_data_control@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@1@XZ @ 0x180441108 (--C-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     ?_ApplyFilters@CFilterControl@@AEAAJXZ @ 0x1804434A8 (-_ApplyFilters@CFilterControl@@AEAAJXZ.c)
 *     ?_GetCheckedCount@CFilterControl@@AEAAIXZ @ 0x180443940 (-_GetCheckedCount@CFilterControl@@AEAAIXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::_OnCheckItem(CFilterControl *this, __int64 a2, int a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // edx
  int CheckedCount; // ebx
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  void *v11[2]; // [rsp+38h] [rbp-18h] BYREF

  v10 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**((_QWORD **)this + 17) + 32LL))(
         *((_QWORD *)this + 17),
         a2,
         &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
         &v10) >= 0 )
  {
    LODWORD(v11[0]) = 0;
    (*(void (__fastcall **)(__int64, void **))(*(_QWORD *)v10 + 40LL))(v10, v11);
    if ( a3 )
      v7 = LODWORD(v11[0]) | 2;
    else
      v7 = (__int64)v11[0] & 0xFFFFFFFD;
    LODWORD(v11[0]) = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 56LL))(v10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      &FilterControl_UserCheckedFilter_Info,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  WinSqmIncrementDWORD(0LL, 551LL, 1LL);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl) )
  {
    *((_BYTE *)this + 200) = 1;
    if ( tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator bool((__int64 *)this + 23) )
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
                    (__int64)this + 184,
                    (__int64 *)v11)
               + 292) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>(v11);
      CheckedCount = CFilterControl::_GetCheckedCount(this);
      *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
                     (__int64)this + 184,
                     (__int64 *)v11)
                + 284) = CheckedCount;
      tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>(v11);
    }
    if ( *((_BYTE *)this + 272) )
      *((_BYTE *)this + 264) = 1;
  }
  return CFilterControl::_ApplyFilters(this);
}
