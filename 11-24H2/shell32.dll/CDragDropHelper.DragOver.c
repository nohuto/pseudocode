/*
 * XREFs of ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z
 *     DAD_DragMove
 * Callees:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ
 *     ?_AutoScroll@CDragDropHelper@@AEAAHPEAUHWND__@@PEBUtagPOINT@@@Z
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ
 *     __security_check_cookie
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CDragDropHelper::DragOver(CDragDropHelper *this, struct tagPOINT *a2)
{
  HWND v4; // rcx
  HWND v5; // rcx
  HWND v7; // rdx
  HDC DC; // rsi
  tagPOINT v9; // rcx
  int v10; // ecx
  LONG v11; // r8d
  int v12; // eax
  LONG v13; // r9d
  HDC hdcSrc; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  tagPOINT Point; // [rsp+50h] [rbp-30h] BYREF
  tagPOINT v19; // [rsp+58h] [rbp-28h] BYREF
  POINT pptSrc; // [rsp+60h] [rbp-20h] BYREF
  POINT pptDst; // [rsp+68h] [rbp-18h] BYREF

  if ( !a2 )
  {
    return 2147942487LL;
  }
  v4 = (HWND)*((_QWORD *)this + 2);
  if ( v4 )
  {
    Point = *a2;
    ScreenToClient(v4, &Point);
    CDragDropHelper::_AutoScroll((CDragDropHelper *)((char *)this - 8), v7, &Point);
    if ( *((_QWORD *)this + *((int *)this + 317) + 160) != Point )
    {
      SetTimer(*((HWND *)this + 5), 1uLL, 0, 0LL);
    }
  }
  v5 = (HWND)*((_QWORD *)this + 5);
  if ( v5 )
  {
    SetWindowPos(v5, 0LL, 0, 0, 0, 0, 0x57u);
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
        CDragDropHelper::_AddInfoToWindow((CDragDropHelper *)((char *)this - 8), v16, v17);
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
          v15,
          &Shell32_DragDropHelper_UpdateLayeredWindow,
          *((unsigned int *)this + 45));
      }
    }
  }
  CDragDropHelper::_ExtractContinualData((CDragDropHelper *)((char *)this - 8));
  return 0LL;
}
