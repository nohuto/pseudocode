/*
 * XREFs of ?CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$start@V?$tip_test@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@@0@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets@@@details@wil@@QEAA_NXZ
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z
 *     ?SHInvokeCommandOnDataObject@@YAJPEAUIUnknown@@PEAUIDataObject@@W4SHICOIA_FLAGS@@PEBDI@Z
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
  volatile signed __int32 *v12; // rax
  unsigned __int64 v13; // r9
  volatile signed __int32 *v15; // [rsp+30h] [rbp-38h] BYREF
  volatile signed __int32 *v16; // [rsp+38h] [rbp-30h] BYREF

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
                           (const struct ICIVERBTOIDMAP *)&off_180656D40);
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
                           (const struct ICIVERBTOIDMAP *)&off_180656D40);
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
LABEL_21:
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
    goto LABEL_21;
  }
  if ( a4 )
  {
    tip2::start<tip2::tip_test<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>>(&v15);
    tip2::tip_test<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>::operator->(
      &v15,
      (__int64 *)&v16);
    v12 = v16;
    *((_WORD *)v16 + 138) = 1;
    *(GUID *)(v12 + 70) = CLSID_RecycleBin;
    tip2::test_data_control<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>::~test_data_control<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>(&v16);
    v10 = SHInvokeCommandOnDataObject(a7->punkSite, (__int64)a4);
    *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>::operator->(
                   &v15,
                   (__int64 *)&v16)
              + 272) = v10;
    tip2::test_data_control<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>::~test_data_control<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>>(&v16);
    tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::complete((__int64 *)&v15);
    if ( (v10 & 0x80000000) != 0 )
    {
      v10 = CBitBucket::_LaunchThread((CBitBucket *)((char *)this - 40), a3, a4, 4294967291LL, a7);
    }
    wil::com_ptr_t<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>,wil::err_returncode_policy>(&v15);
  }
  return v10;
}
