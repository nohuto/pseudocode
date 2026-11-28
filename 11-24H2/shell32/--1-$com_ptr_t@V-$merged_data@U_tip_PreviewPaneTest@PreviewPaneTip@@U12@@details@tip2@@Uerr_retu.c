/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180204CC8
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1800966B0 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1802010A4 (--1-$test_data_control@V-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@.c)
 *     ??1CReadingPaneCallback@@UEAA@XZ @ 0x180204C90 (--1CReadingPaneCallback@@UEAA@XZ.c)
 *     ??1CReadingPaneModuleHost@@EEAA@XZ @ 0x18035595C (--1CReadingPaneModuleHost@@EEAA@XZ.c)
 *     ?SetPreviewTest@CReadingPaneCallback@@UEAAXU_GUID@@@Z @ 0x180356970 (-SetPreviewTest@CReadingPaneCallback@@UEAAXU_GUID@@@Z.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@AEAAKXZ @ 0x180201100 (-Release@-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@AEAAKXZ.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>::Release(v1);
  return result;
}
