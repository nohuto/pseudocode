/*
 * XREFs of ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ
 *     ?_GetComputedDragImageScaleFactorCF@@YAGXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagRECT@@PEBU2@@Z
 *     DragImageBoxPhysicalPixels
 *     DragMonitorAtCursor
 *     DragScaleFactorForMonitor
 *     SnapDragScaleFactor
 */

__int64 __fastcall CDragDropHelper::_CreateDefaultDragImage(
        CDragDropHelper *this,
        struct IDataObject *a2,
        struct SHDRAGIMAGE *a3)
{
  char IsEnabled; // al
  HWND v7; // rcx
  HMONITOR v8; // rax
  int v9; // eax
  int v10; // ebx
  __int16 ComputedDragImageScaleFactorCF; // ax
  int v12; // eax
  LONG v13; // eax
  LONG v14; // ebx
  int v15; // eax
  LONG bottom; // ebx
  LONG v17; // ecx
  HWND v18; // rcx
  struct tagRECT si128; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v22; // [rsp+50h] [rbp+18h] BYREF

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  v7 = (HWND)*((_QWORD *)this + 5);
  if ( IsEnabled )
  {
    v8 = DragMonitorAtCursor(v7);
    v9 = DragScaleFactorForMonitor((__int64)v8);
    v10 = SnapDragScaleFactor(v9);
    *((_DWORD *)this + 52) = v10;
    ComputedDragImageScaleFactorCF = _GetComputedDragImageScaleFactorCF();
    v12 = DataObj_SetDWORDOpt(a2, ComputedDragImageScaleFactorCF, v10);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1748LL,
        (__int64)"shell\\shell32\\dragdrop.cpp",
        (const char *)(unsigned int)v12);
    }
    v13 = DragImageBoxPhysicalPixels(*((_DWORD *)this + 52));
    a3->sizeDragImage.cx = v13;
    a3->sizeDragImage.cy = v13;
    a3->ptOffset.x = v13 / 2;
    v14 = v13 - MulDiv(7, *((_DWORD *)this + 52), 100);
  }
  else
  {
    si128 = (struct tagRECT)_mm_load_si128((const __m128i *)&_xmm);
    SHLogicalToPhysicalDPI(v7, &si128, &si128);
    v15 = si128.right - si128.left;
    bottom = si128.bottom;
    v17 = si128.bottom - si128.top;
    a3->sizeDragImage.cx = si128.right - si128.left;
    a3->sizeDragImage.cy = v17;
    a3->ptOffset.x = v15 / 2;
    v18 = (HWND)*((_QWORD *)this + 5);
    v22 = 7;
    SHLogicalToPhysicalDPI(v18, 0LL, &v22);
    v14 = bottom - v22 - si128.top;
  }
  a3->ptOffset.y = v14;
  a3->crColorKey = -1;
  return 0LL;
}
