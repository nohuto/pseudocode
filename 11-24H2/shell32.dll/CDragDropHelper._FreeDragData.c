/*
 * XREFs of ?_FreeDragData@CDragDropHelper@@AEAAXXZ
 * Callers:
 *     ??1CDragDropHelper@@QEAA@XZ
 *     ?DragLeave@CDragDropHelper@@UEAAJXZ
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@tip2@@QEBA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ
 *     ?_FreeSourceDragImage@CDragDropHelper@@AEAAXXZ
 *     ?_GetDragIsShowingLayeredCF@@YAGXZ
 *     ?_GetDragIsShowingTextCF@@YAGXZ
 *     ?AttachWindowToPrimaryTray@TrayHelpers@@YAXPEAUHWND__@@_NK@Z
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z
 *     memset_0
 */

void __fastcall CDragDropHelper::_FreeDragData(CDragDropHelper *this)
{
  _QWORD *v2; // rdi
  LPARAM v3; // rcx
  void *v4; // rcx
  HDC v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  __int16 IsShowingLayeredCF; // ax
  __int16 IsShowingTextCF; // ax

  *((_BYTE *)this + 1272) = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
  {
    v2 = (_QWORD *)((char *)this + 1264);
    if ( tip2::tip_test<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::operator bool((__int64 *)this + 158) )
    {
      if ( *v2 )
      {
        tip2::details::shared_data<0,0,0>::complete_without_lock(*v2 + 8LL);
      }
    }
  }
  CDragDropHelper::_FreeSourceDragImage(this);
  v3 = *((_QWORD *)this + 6);
  if ( v3 )
  {
    TrayHelpers::AttachWindowToPrimaryTray(v3, 0LL);
    SendMessageW(*((HWND *)this + 6), 0x401u, 0LL, 0LL);
    *((_QWORD *)this + 6) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 11);
  if ( v4 )
  {
    DeleteObject(v4);
    *((_QWORD *)this + 11) = 0LL;
  }
  v5 = (HDC)*((_QWORD *)this + 15);
  if ( v5 )
  {
    DeleteDC(v5);
    *((_QWORD *)this + 15) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 16);
  if ( v6 )
  {
    DeleteObject(v6);
    *((_QWORD *)this + 16) = 0LL;
  }
  v7 = (void *)*((_QWORD *)this + 22);
  if ( v7 )
  {
    CloseThemeData(v7);
    *((_QWORD *)this + 22) = 0LL;
  }
  *(_OWORD *)((char *)this + 72) = 0LL;
  *(_OWORD *)((char *)this + 88) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  if ( *((_QWORD *)this + 20) )
  {
    IsShowingLayeredCF = _GetDragIsShowingLayeredCF();
    DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), IsShowingLayeredCF, 0);
    IsShowingTextCF = _GetDragIsShowingTextCF();
    DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), IsShowingTextCF, 0);
  }
  *((_QWORD *)this + 23) = 0LL;
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 42) = 0;
  *((_QWORD *)this + 19) = 0LL;
  memset_0((char *)this + 208, 0, 0x414uLL);
  *((_DWORD *)this + 313) = 0;
  SafeRelease<IViewSettings>((IUnknown *)this + 4);
  *((_BYTE *)this + 1272) = 0;
}
