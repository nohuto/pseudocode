/*
 * XREFs of ?CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803E0F50
 * Callers:
 *     <none>
 * Callees:
 *     CDefFolderMenu_MergeMenu @ 0x18002AE40 (CDefFolderMenu_MergeMenu.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800FBD88 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800FC43C (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x18012E178 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1803E0854 (--1-$com_ptr_t@V-$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@d.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1803E08C8 (--1-$test_data_control@V-$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip.c)
 *     ?SHInvokeCommandOnDataObject@@YAJPEAUIUnknown@@PEAUIDataObject@@W4SHICOIA_FLAGS@@PEBDI@Z @ 0x1803E2970 (-SHInvokeCommandOnDataObject@@YAJPEAUIUnknown@@PEAUIDataObject@@W4SHICOIA_FLAGS@@PEBDI@Z.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x1803E3F30 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets@@@details@wil@@QEAA_NXZ @ 0x1803E4810 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertyS.c)
 *     ?data@?$tip_test@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@@2@XZ @ 0x1803E4948 (-data@-$tip_test@V-$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1803E4B8C (-ensure_data@-$tip_test@V-$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBitBucket::CallBack(
        CBitBucket *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        struct DFMICS *a7)
{
  unsigned int v10; // ebx
  _QWORD *v12; // rax
  unsigned __int64 v13; // r9
  void *v15; // [rsp+30h] [rbp-20h] BYREF
  __int128 v16; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v10 = 0;
  if ( a5 == 1 )
  {
    CDefFolderMenu_MergeMenu(g_hinst, 0xE2u, 0, (__int64)a7);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets>::GetImpl'::`2'::impl) )
      return ((a6 >> 11) & 1) == 0;
    return 1;
  }
  if ( a5 == 5 || a5 == 9 || a5 == 11 )
    return (unsigned int)HandleStandardDFM(
                           (HINSTANCE)this,
                           a5,
                           (CHAR *)a6,
                           (char *)a7,
                           (const struct ICIVERBTOIDMAP *)&off_18063F930);
  if ( a5 != 12 )
  {
    if ( a5 != 13 )
    {
      if ( a5 == 14 )
      {
        *(_QWORD *)&a7->cbSize = 4294967291LL;
        return v10;
      }
      if ( a5 - 15 >= 2 )
        return (unsigned int)-2147467263;
    }
    return (unsigned int)HandleStandardDFM(
                           (HINSTANCE)this,
                           a5,
                           (CHAR *)a6,
                           (char *)a7,
                           (const struct ICIVERBTOIDMAP *)&off_18063F930);
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets>::GetImpl'::`2'::impl) )
  {
    v13 = a6;
    if ( a6 != 139 && a6 != 4294967291 && a6 != 0xFFFFFFFF )
      return 1;
    if ( !a4 )
      return v10;
    return (unsigned int)CBitBucket::_LaunchThread((CBitBucket *)((char *)this - 40), a3, a4, v13, a7);
  }
  if ( a6 == 139 )
  {
LABEL_25:
    if ( !a4 )
      return v10;
    v13 = a6;
    return (unsigned int)CBitBucket::_LaunchThread((CBitBucket *)((char *)this - 40), a3, a4, v13, a7);
  }
  if ( a6 != 4294967291 )
  {
    if ( a6 != 0xFFFFFFFF )
      return 1;
    goto LABEL_25;
  }
  if ( a4 )
  {
    if ( a7 )
    {
      v15 = 0LL;
      v12 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>::ensure_data(&v15);
      tip2::details::shared_data<0,0,0>::start(*v12 + 8LL, &v16);
      tip2::tip_test<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>::data(
        &v15,
        &v16);
      *(_WORD *)(v16 + 276) = 1;
      tip2::test_data_control<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>::~test_data_control<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>((void **)&v16);
      v10 = SHInvokeCommandOnDataObject(a7->punkSite, a4);
      tip2::tip_test<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>::data(
        &v15,
        &v16);
      *(_DWORD *)(v16 + 272) = v10;
      tip2::test_data_control<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>::~test_data_control<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>((void **)&v16);
      if ( v15 )
        tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)v15 + 8);
      if ( (v10 & 0x80000000) != 0 )
        v10 = CBitBucket::_LaunchThread((CBitBucket *)((char *)this - 40), a3, a4, 0xFFFFFFFBuLL, a7);
      wil::com_ptr_t<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>,wil::err_returncode_policy>(&v15);
    }
    else
    {
      v10 = -2147467261;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9D9,
        (int)"shell\\shell32\\bbckfldr.cpp",
        (const char *)0x80004003LL);
    }
  }
  return v10;
}
