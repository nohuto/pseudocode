/*
 * XREFs of ?_DrawThemedGrip@CAutoComplete@@IEBAXPEAUHDC__@@PEBUtagRECT@@PEAXH@Z @ 0x18044E954
 * Callers:
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x18009F820 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801B6320 (--1-$unique_storage@U-$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integra.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBRUSH__@@@Z @ 0x1801CA574 (-reset@-$unique_storage@U-$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAutoComplete::_DrawThemedGrip(CAutoComplete *this, HDC a2, const struct tagRECT *a3, void *a4, int a5)
{
  int v8; // r12d
  int h; // r15d
  HBRUSH SolidBrush; // rax
  HGDIOBJ v11; // rax
  HGDIOBJ v12; // rdx
  int v13; // r14d
  HGDIOBJ v14; // rax
  HBRUSH SysColorBrush; // rax
  HGDIOBJ v16; // rbx
  int v17; // eax
  int v18; // ecx
  int v19; // ebx
  LONG cx; // eax
  LONG cy; // ecx
  int v22; // edx
  int v23; // r15d
  COLORREF SysColor; // eax
  HPEN Pen; // rax
  HPEN v26; // rdi
  HGDIOBJ v27; // rbx
  HGDIOBJ v28; // [rsp+40h] [rbp-40h] BYREF
  int y; // [rsp+48h] [rbp-38h]
  HTHEME hTheme; // [rsp+50h] [rbp-30h]
  SIZE psz; // [rsp+58h] [rbp-28h] BYREF
  tagRECT rc; // [rsp+60h] [rbp-20h] BYREF

  hTheme = a4;
  v8 = a3->right - a3->left;
  h = a3->bottom - a3->top;
  y = h;
  if ( *((_BYTE *)this + 1449) )
    SolidBrush = CreateSolidBrush(*((_DWORD *)this + 363));
  else
    SolidBrush = GetSysColorBrush(15);
  v28 = SolidBrush;
  if ( SolidBrush )
  {
    v28 = 0LL;
    v11 = SelectObject(a2, SolidBrush);
    wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::reset(
      &v28,
      v11);
    PatBlt(a2, a3->left, a3->top, v8, h, 0xF00021u);
    v12 = v28;
    v13 = 0;
    v28 = 0LL;
    v14 = SelectObject(a2, v12);
    wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::reset(
      &v28,
      v14);
  }
  else
  {
    SysColorBrush = GetSysColorBrush(15);
    v16 = SelectObject(a2, SysColorBrush);
    PatBlt(a2, a3->left, a3->top, v8, h, 0xF00021u);
    SelectObject(a2, v16);
    v13 = 0;
  }
  v17 = GetWindowLongW(*((HWND *)this + 160), -20) & 0x400000;
  v18 = *((_DWORD *)this + 331) & 1;
  if ( a5 )
  {
    if ( v18 )
      v19 = (v17 != 0) + 3;
    else
      v19 = (v17 != 0) + 1;
  }
  else if ( v18 )
  {
    v19 = (v17 != 0) + 7;
  }
  else
  {
    v19 = (v17 != 0) + 5;
  }
  psz = 0LL;
  if ( GetThemePartSize(hTheme, 0LL, 10, v19, 0LL, TS_TRUE, &psz) >= 0 )
  {
    cy = psz.cy;
    cx = psz.cx;
  }
  else
  {
    cx = 16;
    psz.cx = 16;
    cy = 16;
    psz.cy = 16;
  }
  *(_QWORD *)&rc.left = 0LL;
  rc.right = cx;
  rc.bottom = cy;
  v22 = v8 - cx;
  if ( (*((_BYTE *)this + 1324) & 1) != 0 )
  {
    OffsetRect(&rc, v22, 0);
    v23 = 0;
    if ( !a5 )
      v13 = v8;
  }
  else
  {
    OffsetRect(&rc, v22, h - cy);
    v23 = 0;
    if ( !a5 )
      v23 = v8;
  }
  DrawThemeBackground(hTheme, a2, 10, v19, &rc, 0LL);
  if ( *((_BYTE *)this + 1449) )
    SysColor = *((_DWORD *)this + 363);
  else
    SysColor = GetSysColor(22);
  Pen = CreatePen(0, 1, SysColor);
  v26 = Pen;
  if ( Pen )
  {
    v27 = SelectObject(a2, Pen);
    MoveToEx(a2, v23, 0, 0LL);
    LineTo(a2, v13, y);
    SelectObject(a2, v27);
    DeleteObject(v26);
  }
  wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>(&v28);
}
