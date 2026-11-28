/*
 * XREFs of ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z @ 0x1800CD460
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1800CD230 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 *     DAD_DragMove @ 0x1800CD3B0 (DAD_DragMove.c)
 * Callees:
 *     ?_AutoScroll@CDragDropHelper@@AEAAHPEAUHWND__@@PEBUtagPOINT@@@Z @ 0x18005F240 (-_AutoScroll@CDragDropHelper@@AEAAHPEAUHWND__@@PEBUtagPOINT@@@Z.c)
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x1800CD894 (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x1801C37A4 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801E3D54 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x1801F2194 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?RescaleDragImageForMonitor@CDragDropHelper@@AEAAXAEBUtagPOINT@@@Z @ 0x18028E23C (-RescaleDragImageForMonitor@CDragDropHelper@@AEAAXAEBUtagPOINT@@@Z.c)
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
  HDC hdcSrc; // rax
  __int64 v15; // rcx
  tagPOINT Point; // [rsp+50h] [rbp-30h] BYREF
  tagPOINT v17; // [rsp+58h] [rbp-28h] BYREF
  POINT pptSrc; // [rsp+60h] [rbp-20h] BYREF
  POINT pptDst; // [rsp+68h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147942487LL;
  v5 = (HWND)*((_QWORD *)this + 2);
  if ( v5 )
  {
    Point = *a2;
    ScreenToClient(v5, &Point);
    CDragDropHelper::_AutoScroll((CDragDropHelper *)((char *)this - 8), v6, &Point);
    if ( *((_QWORD *)this + *((int *)this + 319) + 161) != Point )
      SetTimer(*((HWND *)this + 5), 1uLL, 0, 0LL);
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
      v17 = v9;
      GetCursorPos(&v17);
      v10 = *((_DWORD *)this + 36);
      v11 = v17.x - *((_DWORD *)this + 24) - v10;
      v12 = *((_DWORD *)this + 37);
      v13 = v17.y - *((_DWORD *)this + 25) - v12;
      pptDst.x = v11;
      pptDst.y = v13;
      if ( v10 > 0 || v12 > 0 )
      {
        SetWindowPos(*((HWND *)this + 5), 0LL, v11, v13, 0, 0, 0x1Du);
        CDragDropHelper::_AddInfoToWindow((CDragDropHelper *)((char *)this - 8));
      }
      if ( *((_QWORD *)this + 15) )
        hdcSrc = (HDC)*((_QWORD *)this + 14);
      else
        hdcSrc = (HDC)*((_QWORD *)this + 7);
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
        McTemplateU0q_EtwEventWriteTransfer(
          v15,
          &Shell32_DragDropHelper_UpdateLayeredWindow,
          *((unsigned int *)this + 45));
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
    CDragDropHelper::RescaleDragImageForMonitor((CDragDropHelper *)((char *)this - 8), a2);
  CDragDropHelper::_ExtractContinualData((CDragDropHelper *)((char *)this - 8));
  return 0LL;
}
