/*
 * XREFs of ?RuntimeClassInitialize@BadgeWindow@@QEAAJXZ @ 0x1801DD17C
 * Callers:
 *     ??$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindow@@@Z @ 0x1801DB97C (--$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWin.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18001E3E0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18001E438 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureWindow@BadgeWindow@@AEAAJXZ @ 0x1801DC244 (-EnsureWindow@BadgeWindow@@AEAAJXZ.c)
 */

__int64 __fastcall BadgeWindow::RuntimeClassInitialize(BadgeWindow *this)
{
  int v2; // ebx
  __int64 v3; // rdx
  HRSRC ResourceW; // rax
  HRSRC v6; // rbx
  HGLOBAL Resource; // rsi
  DWORD v8; // ebx
  void *v9; // rax
  HANDLE v10; // rax
  char *v11; // rsi
  HANDLE v12; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DWORD pNumFonts; // [rsp+38h] [rbp+10h] BYREF
  char v15; // [rsp+40h] [rbp+18h] BYREF

  v2 = BadgeWindow::EnsureWindow(this);
  if ( v2 < 0 )
  {
    v3 = 109LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  ResourceW = FindResourceW((HMODULE)&_ImageBase, (LPCWSTR)0x3333, L"BINARY");
  v6 = ResourceW;
  if ( !ResourceW )
  {
    v2 = -2147024809;
    v3 = 114LL;
    goto LABEL_3;
  }
  Resource = LoadResource((HMODULE)&_ImageBase, ResourceW);
  if ( !Resource )
  {
    v2 = -2147024809;
    v3 = 117LL;
    goto LABEL_3;
  }
  v8 = SizeofResource((HMODULE)&_ImageBase, v6);
  if ( !v8 )
  {
    v2 = -2147024809;
    v3 = 120LL;
    goto LABEL_3;
  }
  v9 = LockResource(Resource);
  if ( !v9 )
  {
    v2 = -2147024809;
    v3 = 123LL;
    goto LABEL_3;
  }
  pNumFonts = 0;
  v10 = AddFontMemResourceEx(v9, v8, 0LL, &pNumFonts);
  v11 = (char *)*((_QWORD *)this + 22);
  v12 = v10;
  if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v15);
    RemoveFontMemResourceEx(v11);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v15);
  }
  *((_QWORD *)this + 22) = v12;
  if ( (((unsigned __int64)v12 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v2 = -2147467259;
    v3 = 132LL;
    goto LABEL_3;
  }
  return 0LL;
}
