/*
 * XREFs of ?ComputeExpandedWindowSize@BadgeWindow@@UEAAJHPEAUCSize@Geometry@@@Z @ 0x1801DCB10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x1801DCD20 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall BadgeWindow::ComputeExpandedWindowSize(BadgeWindow *this, int a2, struct Geometry::CSize *a3)
{
  HDC DC; // rax
  HDC v6; // r15
  HWND v7; // r12
  unsigned int v8; // ebx
  HDC CompatibleDC; // rbx
  HGDIOBJ v11; // r14
  unsigned int v12; // esi
  signed int v13; // ecx
  __int128 v15; // [rsp+40h] [rbp-49h] BYREF
  __int128 v16; // [rsp+50h] [rbp-39h]
  __int64 v17; // [rsp+60h] [rbp-29h]
  struct Geometry::CSize *v18; // [rsp+68h] [rbp-21h]
  HDC v19; // [rsp+70h] [rbp-19h]
  __int64 v20; // [rsp+78h] [rbp-11h]
  HDC v21; // [rsp+80h] [rbp-9h]
  char v22; // [rsp+88h] [rbp-1h]
  tagRECT rc; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v18 = a3;
  *(_QWORD *)a3 = 0LL;
  DC = GetDC(*((HWND *)this + 3));
  v6 = DC;
  v7 = (HWND)*((_QWORD *)this + 3);
  if ( !DC )
  {
    v8 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x106,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)0x80004005LL);
    return v8;
  }
  v20 = *((_QWORD *)this + 3);
  v21 = DC;
  v22 = 1;
  CompatibleDC = CreateCompatibleDC(DC);
  v19 = CompatibleDC;
  if ( !CompatibleDC )
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10D,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)0x8007000ELL);
    ReleaseDC(v7, v6);
    return v8;
  }
  v15 = xmmword_18045EA90;
  v16 = xmmword_18045EAA0;
  v17 = 0xA0000000ALL;
  BadgeWindowMetrics::ConvertToPhysicalMetrics((BadgeWindowMetrics *)&v15, *((_DWORD *)this + 27));
  v11 = SelectObject(CompatibleDC, *((HGDIOBJ *)this + 17));
  v12 = DWORD1(v15);
  rc.left = 0;
  rc.top = 0;
  rc.right = a2 - v17 - HIDWORD(v17) - v15;
  rc.bottom = DWORD1(v15) - HIDWORD(v16) - DWORD2(v16);
  DrawTextW(CompatibleDC, *((LPCWSTR *)this + 14), -1, &rc, *((_BYTE *)this + 104) != 0 ? 166950 : 35876);
  v13 = v15 + HIDWORD(v17) + v17 + rc.right - rc.left;
  if ( a2 < v13 )
    v13 = a2;
  *(_QWORD *)v18 = __PAIR64__(v12, v13);
  SelectObject(CompatibleDC, v11);
  DeleteDC(CompatibleDC);
  ReleaseDC(v7, v6);
  return 0LL;
}
