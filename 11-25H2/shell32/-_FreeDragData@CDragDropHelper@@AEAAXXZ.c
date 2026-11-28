/*
 * XREFs of ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x1801E43A8
 * Callers:
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z @ 0x1801D2520 (-InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z.c)
 *     ??1CDragDropHelper@@QEAA@XZ @ 0x18028B8E4 (--1CDragDropHelper@@QEAA@XZ.c)
 *     ?DragLeave@CDragDropHelper@@UEAAJXZ @ 0x18028C020 (-DragLeave@CDragDropHelper@@UEAAJXZ.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x18028D800 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_GetDragIsShowingTextCF@@YAGXZ @ 0x1800CE1D8 (-_GetDragIsShowingTextCF@@YAGXZ.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x1800CE26C (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x180167774 (-_GetDragIsShowingLayeredCF@@YAGXZ.c)
 *     ?AttachWindowToPrimaryTray@TrayHelpers@@YAXPEAUHWND__@@_NK@Z @ 0x1801A8D04 (-AttachWindowToPrimaryTray@TrayHelpers@@YAXPEAUHWND__@@_NK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x1801F2194 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     ?_FreeSourceDragImage@CDragDropHelper@@AEAAXXZ @ 0x18022DCC0 (-_FreeSourceDragImage@CDragDropHelper@@AEAAXXZ.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?_CompleteDragPreviewTest@CDragDropHelper@@AEAAXXZ @ 0x18028F63C (-_CompleteDragPreviewTest@CDragDropHelper@@AEAAXXZ.c)
 */

void __fastcall CDragDropHelper::_FreeDragData(CDragDropHelper *this)
{
  LPARAM v2; // rcx
  void *v3; // rcx
  HDC v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  unsigned __int16 IsShowingLayeredCF; // ax
  unsigned __int16 IsShowingTextCF; // ax

  *((_BYTE *)this + 1280) = 1;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
    CDragDropHelper::_CompleteDragPreviewTest(this);
  CDragDropHelper::_FreeSourceDragImage(this);
  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    TrayHelpers::AttachWindowToPrimaryTray(v2, 0LL);
    SendMessageW(*((HWND *)this + 6), 0x401u, 0LL, 0LL);
    *((_QWORD *)this + 6) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    DeleteObject(v3);
    *((_QWORD *)this + 11) = 0LL;
  }
  v4 = (HDC)*((_QWORD *)this + 15);
  if ( v4 )
  {
    DeleteDC(v4);
    *((_QWORD *)this + 15) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 16);
  if ( v5 )
  {
    DeleteObject(v5);
    *((_QWORD *)this + 16) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 22);
  if ( v6 )
  {
    CloseThemeData(v6);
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
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
  {
    *((_QWORD *)this + 25) = 0LL;
    *((_DWORD *)this + 52) = 0;
  }
  *((_DWORD *)this + 53) = 0;
  *((_DWORD *)this + 42) = 0;
  *((_QWORD *)this + 19) = 0LL;
  memset_0((char *)this + 220, 0, 0x414uLL);
  *((_DWORD *)this + 316) = 0;
  SafeRelease<IViewSettings>((__int64 *)this + 4);
  *((_BYTE *)this + 1280) = 0;
}
