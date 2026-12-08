/*
 * XREFs of ?start@?$tip_test@V?$merged_data@U_tip_AppThumbnailTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 * Callers:
 *     ?CreateAndOpenAppThumbnailWindows@MultitaskingViewGestureHandler@@AEAAJXZ
 * Callees:
 *     ??0?$merged_data@U_tip_AppThumbnailTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_EnableCloudPCTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_AppThumbnailTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?has_ever_started@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?Release@?$merged_data@U_tip_AppThumbnailTest@@U1@@details@tip2@@AEAAKXZ
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 */

_OWORD *__fastcall tip2::tip_test<tip2::details::merged_data<_tip_AppThumbnailTest,_tip_AppThumbnailTest>>::start(
        volatile signed __int32 **a1,
        _OWORD *a2)
{
  volatile signed __int32 *v4; // r8
  LPVOID v5; // rax
  wil::details::in1diag3 *v6; // rcx
  volatile signed __int32 *v8; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 && tip2::details::shared_data<1,0,0>::has_ever_started((__int64)(*a1 + 2)) )
  {
    *a1 = 0LL;
    tip2::details::merged_data<_tip_AppThumbnailTest,_tip_AppThumbnailTest>::Release(v4);
  }
  if ( !*a1 )
  {
    v5 = CoTaskMemAlloc(0x120uLL);
    if ( !v5 )
    {
      wil::details::in1diag3::FailFastImmediate_Unexpected(v6);
    }
    v8 = (volatile signed __int32 *)tip2::details::merged_data<_tip_AppThumbnailTest,_tip_AppThumbnailTest>::merged_data<_tip_AppThumbnailTest,_tip_AppThumbnailTest>((__int64)v5);
    wil::com_ptr_t<tip2::details::merged_data<_tip_AppThumbnailTest,_tip_AppThumbnailTest>,wil::err_returncode_policy>::operator=(
      a1,
      &v8);
    wil::com_ptr_t<tip2::details::merged_data<_tip_EnableCloudPCTipTest,_tip_EnableCloudPCTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_EnableCloudPCTipTest,_tip_EnableCloudPCTipTest>,wil::err_returncode_policy>(&v8);
  }
  tip2::details::shared_data<1,0,0>::start((__int64)(*a1 + 2), (GUID *)a2);
  return a2;
}
