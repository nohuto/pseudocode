/*
 * XREFs of ?_SetThumbnail@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802C60D8
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802C5A80 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x1802C55D4 (-_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CFolderCustomize::_SetThumbnail(CFolderCustomize *this, HWND a2)
{
  WCHAR *v2; // rdi
  IPropertyBag *v4; // rcx
  struct ICachedPrivateProfile *v5; // [rsp+30h] [rbp-18h] BYREF

  v2 = (WCHAR *)((char *)this + 64);
  v4 = (IPropertyBag *)*((_QWORD *)this + 4);
  *v2 = 0;
  if ( PSPropertyBag_ReadStr(v4, L"Logo", v2, 260) < 0 )
  {
    v5 = 0LL;
    if ( (int)CFolderCustomize::_GetDesktopIni(this, &v5) >= 0 )
    {
      GetFolderString(v5, L".ShellClassInfo", L"Logo", v2, 260);
      (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  *((_DWORD *)this + 10) = *v2;
}
