/*
 * XREFs of ?OnShow@CReadingPaneCallback@@UEAAJJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@1@XZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CReadingPaneCallback::OnShow(CReadingPaneCallback *this, int a2)
{
  IUnknown *v4; // rcx
  HRESULT v5; // ebx
  INT v6; // r8d
  const WCHAR *v7; // rdx
  volatile signed __int32 *v9; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::operator->(
                 (volatile signed __int32 **)this + 6,
                 &v9)
  + 68) = a2;
  tip2::test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::~test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>(&v9);
  tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete((__int64 *)this + 6);
  v4 = (IUnknown *)*((_QWORD *)this + 2);
  ppvOut = 0LL;
  v5 = IUnknown_QueryService(
         v4,
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut);
  if ( v5 >= 0 )
  {
    if ( a2 < 0 )
    {
      PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, L"PreviewHandlerRendering", 0);
      v6 = 0;
      v7 = L"PreviewHandlerRunning";
    }
    else
    {
      ShowWindow(*((HWND *)this + 5), 5);
      v6 = 1;
      v7 = L"PreviewHandlerRendering";
    }
    PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, v7, v6);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v5;
}
