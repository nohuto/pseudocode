/*
 * XREFs of ?CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets@@@details@wil@@QEAA_NXZ
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?data@?$tip_test@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@@2@XZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHInvokeCommandOnDataObject@@YAJPEAUIUnknown@@PEAUIDataObject@@W4SHICOIA_FLAGS@@PEBDI@Z
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     CDefFolderMenu_MergeMenu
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
  volatile signed __int32 **v12; // rax
  __int64 v13; // r9
  volatile signed __int32 *v15; // [rsp+30h] [rbp-20h] BYREF
  __int128 v16; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v10 = 0;
  if ( a5 == 1 )
  {
    CDefFolderMenu_MergeMenu(g_hinst, 226, 0, (__int64)a7);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets>::GetImpl'::`2'::impl) )
    {
      return ((a6 >> 11) & 1) == 0;
    }
    return 1;
  }
  if ( a5 == 5 || a5 == 9 || a5 == 11 )
  {
    return (unsigned int)HandleStandardDFM(
                           (HINSTANCE)this,
                           a5,
                           (WCHAR *)a6,
                           (char *)a7,
                           (const struct ICIVERBTOIDMAP *)&off_18063F930);
  }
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
      {
        return (unsigned int)-2147467263;
      }
    }
    return (unsigned int)HandleStandardDFM(
                           (HINSTANCE)this,
                           a5,
                           (WCHAR *)a6,
                           (char *)a7,
                           (const struct ICIVERBTOIDMAP *)&off_18063F930);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets>::GetImpl'::`2'::impl) )
  {
    v13 = a6;
    if ( a6 != 139 && a6 != 4294967291 && a6 != 0xFFFFFFFF )
    {
      return 1;
    }
    if ( !a4 )
    {
      return v10;
    }
    return (unsigned int)CBitBucket::_LaunchThread((CBitBucket *)((char *)this - 40), a3, a4, v13, a7);
  }
  if ( a6 == 139 )
  {
LABEL_25:
    if ( !a4 )
    {
      return v10;
    }
    v13 = a6;
    return (unsigned int)CBitBucket::_LaunchThread((CBitBucket *)((char *)this - 40), a3, a4, v13, a7);
  }
  if ( a6 != 4294967291 )
  {
    if ( a6 != 0xFFFFFFFF )
    {
      return 1;
    }
    goto LABEL_25;
  }
  if ( a4 )
  {
    if ( a7 )
    {
      v15 = 0LL;
      v12 = tip2::tip_test<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>::ensure_data(&v15);
      tip2::details::shared_data<0,0,0>::start((__int64)(*v12 + 2), &v16);
      tip2::tip_test<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>::data(
        &v15,
        (volatile signed __int32 **)&v16);
      *(_WORD *)(v16 + 276) = 1;
      tip2::test_data_control<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>::~test_data_control<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>((volatile signed __int32 **)&v16);
      v10 = SHInvokeCommandOnDataObject(a7->punkSite, (__int64)a4);
      tip2::tip_test<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>::data(
        &v15,
        (volatile signed __int32 **)&v16);
      *(_DWORD *)(v16 + 272) = v10;
      tip2::test_data_control<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>::~test_data_control<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>((volatile signed __int32 **)&v16);
      if ( v15 )
      {
        tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v15 + 2));
      }
      if ( (v10 & 0x80000000) != 0 )
      {
        v10 = CBitBucket::_LaunchThread((CBitBucket *)((char *)this - 40), a3, a4, 4294967291LL, a7);
      }
      wil::com_ptr_t<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>,wil::err_returncode_policy>(&v15);
    }
    else
    {
      v10 = -2147467261;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2521LL,
        (__int64)"shell\\shell32\\bbckfldr.cpp",
        (const char *)0x80004003LL);
    }
  }
  return v10;
}
