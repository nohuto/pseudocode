/*
 * XREFs of ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagRECT@@PEBU2@@Z
 *     DragTargetLogicalToPhysical
 */

__int64 __fastcall CDragDropHelper::_CreateDefaultDragImage(
        CDragDropHelper *this,
        struct IDataObject *a2,
        struct SHDRAGIMAGE *a3)
{
  char IsEnabled; // al
  HWND v6; // rcx
  LONG v7; // eax
  LONG v8; // edi
  LONG v9; // edi
  int v10; // eax
  LONG bottom; // edi
  LONG v12; // ecx
  struct tagRECT si128; // [rsp+20h] [rbp-10h] BYREF
  struct IDataObject *v15; // [rsp+48h] [rbp+18h] BYREF

  v15 = a2;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  v6 = (HWND)*((_QWORD *)this + 5);
  if ( IsEnabled )
  {
    v7 = DragTargetLogicalToPhysical((__int64)v6);
    a3->sizeDragImage.cx = v7;
    a3->sizeDragImage.cy = v7;
    v8 = v7;
    LODWORD(v15) = 7;
    a3->ptOffset.x = v7 / 2;
    SHLogicalToPhysicalDPI(*((HWND *)this + 5), 0LL, (int *)&v15);
    v9 = v8 - (_DWORD)v15;
  }
  else
  {
    si128 = (struct tagRECT)_mm_load_si128((const __m128i *)&_xmm);
    SHLogicalToPhysicalDPI(v6, &si128, &si128);
    v10 = si128.right - si128.left;
    bottom = si128.bottom;
    v12 = si128.bottom - si128.top;
    a3->sizeDragImage.cx = si128.right - si128.left;
    a3->sizeDragImage.cy = v12;
    LODWORD(v15) = 7;
    a3->ptOffset.x = v10 / 2;
    SHLogicalToPhysicalDPI(*((HWND *)this + 5), 0LL, (int *)&v15);
    v9 = bottom - (_DWORD)v15 - si128.top;
  }
  a3->ptOffset.y = v9;
  a3->crColorKey = -1;
  return 0LL;
}
