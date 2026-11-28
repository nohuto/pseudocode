/*
 * XREFs of ?OnAnimationTimer@CWallpaperWindow@@IEAAXXZ @ 0x1801DD1E0
 * Callers:
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801AEF50 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18002A0A0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?ApplyLuminanceCap@StartMenuColor@@YAKK@Z @ 0x18022DB44 (-ApplyLuminanceCap@StartMenuColor@@YAKK@Z.c)
 *     ?StopAnimation@CWallpaperWindow@@IEAA_NXZ @ 0x18022EAF0 (-StopAnimation@CWallpaperWindow@@IEAA_NXZ.c)
 *     ?SetDwmColorizationColor@@YAJKW4DWMPGLASSATTRIBUTE@@H@Z @ 0x180235044 (-SetDwmColorizationColor@@YAJKW4DWMPGLASSATTRIBUTE@@H@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWallpaperWindow::OnAnimationTimer(CWallpaperWindow *this)
{
  int v2; // r8d
  __int64 v3; // rcx
  __int64 v4; // rcx
  int v5; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v7; // [rsp+3Ch] [rbp-1Ch]

  if ( CWallpaperWindow::StopAnimation(this) )
  {
    v5 = 0;
    SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"AutoColorization", 0, &v5);
    v2 = *((_DWORD *)this + 30);
    if ( v2 )
    {
      v7 = StartMenuColor::ApplyLuminanceCap(
             (StartMenuColor *)(v2 & 0xFF000000 | ((unsigned __int8)v2 << 16) | BYTE2(v2) | (BYTE1(v2) << 8)),
             BYTE2(v2));
      v6 = v7;
      SetDwmColorizationColor(v7 & 0xFF000000 | ((unsigned __int8)v7 << 16) | BYTE2(v7) | (BYTE1(v7) << 8));
      if ( v5 )
      {
        if ( v6 )
          SetUserColorPreference(&v6, 0LL);
      }
    }
  }
  v3 = *((_QWORD *)this + 14);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
    v4 = *((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
