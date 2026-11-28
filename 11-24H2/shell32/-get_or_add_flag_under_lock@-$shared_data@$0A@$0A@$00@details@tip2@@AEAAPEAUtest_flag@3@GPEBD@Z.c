/*
 * XREFs of ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z @ 0x1802F41D4
 * Callers:
 *     ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1800ED4B0 (-TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?set_flag_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXGPEBD@Z @ 0x1802F5640 (-set_flag_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXGPEBD@Z.c)
 *     ?GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803E1EA0 (-GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVElement@DirectUI@@I@Z @ 0x1804A1688 (-_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVE.c)
 *     ?_SetScrollAreaContentsVisibility@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804A3DA4 (-_SetScrollAreaContentsVisibility@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?MigrateIfNecessary@HashRotationV2@AppDefaults@@YAJPEBGAEAV?$tip_test@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@@Z @ 0x1805E19A0 (-MigrateIfNecessary@HashRotationV2@AppDefaults@@YAJPEBGAEAV-$tip_test@V-$merged_data@U_tip_HashR.c)
 *     AppDefaults::HashRotationV2::_anonymous_namespace_::ReadMigrationState @ 0x1805E1E70 (AppDefaults--HashRotationV2--_anonymous_namespace_--ReadMigrationState.c)
 *     AppDefaults::HashRotationV2::_anonymous_namespace_::WriteConsumerMigratedMarker @ 0x1805E20F0 (AppDefaults--HashRotationV2--_anonymous_namespace_--WriteConsumerMigratedMarker.c)
 *     AppDefaults::HashRotationV2::_anonymous_namespace_::WriteEnterpriseMigratedMarker @ 0x1805E21FC (AppDefaults--HashRotationV2--_anonymous_namespace_--WriteEnterpriseMigratedMarker.c)
 * Callees:
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?push_back@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N$$QEAUtest_flag@2@@Z @ 0x1802BBBBC (-push_back@-$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N$$QEAUtest_flag@2@@Z.c)
 */

__int64 __fastcall tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(__int64 a1, __int16 a2, __int64 a3)
{
  _QWORD *v3; // rdi
  __int64 result; // rax
  __int64 v7; // rcx
  char v8; // bl
  _BYTE v9[16]; // [rsp+20h] [rbp-78h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v11[72]; // [rsp+48h] [rbp-50h] BYREF

  v3 = (_QWORD *)(a1 + 120);
  result = *(_QWORD *)(a1 + 120);
  v7 = result + 104LL * *(_QWORD *)(a1 + 136);
  while ( result != v7 )
  {
    if ( *(_WORD *)result == a2 )
      return result;
    result += 104LL;
  }
  memset_0(v9, 0, 0x68uLL);
  memset(&pvar, 0, sizeof(pvar));
  memset_0(v11, 0, 0x40uLL);
  v8 = tip2::vector_nothrow<tip2::test_flag>::push_back(v3, (__int64)v9);
  PropVariantClear(&pvar);
  if ( !v8 )
    return 0LL;
  result = 104LL * v3[2] + *v3 - 104LL;
  *(_WORD *)result = a2;
  *(_QWORD *)(result + 8) = a3;
  return result;
}
