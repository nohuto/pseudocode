/*
 * XREFs of ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z
 *     DAD_DragMove
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ
 *     ?_AutoScroll@CDragDropHelper@@AEAAHPEAUHWND__@@PEBUtagPOINT@@@Z
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ
 *     ?RescaleDragImageForMonitor@CDragDropHelper@@AEAAXAEBUtagPOINT@@@Z
 *     __security_check_cookie
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CDragDropHelper::DragOver(CDragDropHelper *this, struct tagPOINT *a2)
{
  HWND v5; // rcx
  HWND v6; // rdx
  HWND v7; // rcx
  HDC DC; // rsi
  tagPOINT v9; // rcx
  int v10; // ecx
  LONG v11; // r8d
  int v12; // eax
  LONG v13; // r9d
  __int64 v14; // rdx
  __int64 v15; // r8
  HDC hdcSrc; // rax
  __int64 v17; // rcx
  tagPOINT Point; // [rsp+50h] [rbp-30h] BYREF
  tagPOINT v19; // [rsp+58h] [rbp-28h] BYREF
  POINT pptSrc; // [rsp+60h] [rbp-20h] BYREF
  POINT pptDst; // [rsp+68h] [rbp-18h] BYREF

  if ( !a2 )
  {
    return 2147942487LL;
  }
  v5 = (HWND)*((_QWORD *)this + 2);
  if ( v5 )
  {
    Point = *a2;
    ScreenToClient(v5, &Point);
    CDragDropHelper::_AutoScroll((CDragDropHelper *)((char *)this - 8), v6, &Point);
    if ( *((_QWORD *)this + *((int *)this + 319) + 161) != Point )
    {
      SetTimer(*((HWND *)this + 5), 1uLL, 0, 0LL);
    }
  }
  v7 = (HWND)*((_QWORD *)this + 5);
  if ( v7 )
  {
    SetWindowPos(v7, 0LL, 0, 0, 0, 0, 0x57u);
    DC = GetDC(*((HWND *)this + 5));
    if ( DC )
    {
      v9 = *a2;
      Point.x = 33488896;
      pptSrc.x = 0;
      pptSrc.y = 0;
      v19 = v9;
      GetCursorPos(&v19);
      v10 = *((_DWORD *)this + 36);
      v11 = v19.x - *((_DWORD *)this + 24) - v10;
      v12 = *((_DWORD *)this + 37);
      v13 = v19.y - *((_DWORD *)this + 25) - v12;
      pptDst.x = v11;
      pptDst.y = v13;
      if ( v10 > 0 || v12 > 0 )
      {
        SetWindowPos(*((HWND *)this + 5), 0LL, v11, v13, 0, 0, 0x1Du);
        CDragDropHelper::_AddInfoToWindow((CDragDropHelper *)((char *)this - 8), v14, v15);
      }
      if ( *((_QWORD *)this + 15) )
      {
        hdcSrc = (HDC)*((_QWORD *)this + 14);
      }
      else
      {
        hdcSrc = (HDC)*((_QWORD *)this + 7);
      }
      UpdateLayeredWindow(
        *((HWND *)this + 5),
        DC,
        &pptDst,
        (SIZE *)this + 17,
        hdcSrc,
        &pptSrc,
        *((_DWORD *)this + 22),
        (BLENDFUNCTION *)&Point,
        2u);
      ReleaseDC(*((HWND *)this + 5), DC);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McTemplateU0q_EtwEventWriteTransfer(
          v17,
          &Shell32_DragDropHelper_UpdateLayeredWindow,
          *((unsigned int *)this + 45));
      }
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
  {
    CDragDropHelper::RescaleDragImageForMonitor((CDragDropHelper *)((char *)this - 8), a2);
  }
  CDragDropHelper::_ExtractContinualData((CDragDropHelper *)((char *)this - 8));
  return 0LL;
}
