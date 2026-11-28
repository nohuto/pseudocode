/*
 * XREFs of ?Save@CSlideshowSettings@@QEAAJXZ @ 0x18059A89C
 * Callers:
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x18051169C (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?Apply@CSlideshowSettings@@QEAAJ_N@Z @ 0x18059A740 (-Apply@CSlideshowSettings@@QEAAJ_N@Z.c)
 * Callees:
 *     ?s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z @ 0x1800B281C (-s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800F86D4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x180101B3C (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 *     ?SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z @ 0x1801AD714 (-SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z.c)
 *     ?Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z @ 0x180599FB8 (-Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSlideshowSettings::Save(CSlideshowSettings *this)
{
  int Profile; // ebx
  LSTATUS v3; // eax
  int v4; // eax
  CFileSource *v5; // rcx
  struct ICachedPrivateProfile *v6; // rsi
  CSlideshowSettings *v7; // rcx
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF
  struct ICachedPrivateProfile *v10; // [rsp+70h] [rbp+18h] BYREF

  Profile = CSlideshowSettings::s_PolicyAllowsSlideshow();
  if ( Profile )
  {
    *((_DWORD *)this + 7) &= ~4u;
    return (unsigned int)Profile;
  }
  hKey = 0LL;
  v3 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Control Panel\\Personalization\\Desktop Slideshow",
         0,
         0LL,
         0,
         0x20006u,
         0LL,
         &hKey,
         0LL);
  Profile = v3;
  if ( v3 > 0 )
    Profile = (unsigned __int16)v3 | 0x80070000;
  if ( Profile >= 0 )
  {
    v4 = *((_DWORD *)this + 7);
    if ( (v4 & 4) != 0 )
    {
      v10 = 0LL;
      Profile = s_GetProfile(1, (LPVOID *)&v10);
      if ( Profile < 0 )
        goto LABEL_20;
      v5 = (CFileSource *)*((_QWORD *)this + 2);
      v6 = v10;
      if ( v5 )
        Profile = CFileSource::Save(v5, v10);
      (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v6 + 96LL))(v6);
      (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( Profile < 0 )
        goto LABEL_20;
      *((_DWORD *)this + 7) &= ~4u;
      v4 = *((_DWORD *)this + 7);
    }
    if ( (v4 & 1) == 0 )
      goto LABEL_25;
    Profile = SHRegSetDWORD(hKey, 0LL, L"Interval", *(_DWORD *)this);
    if ( Profile >= 0 )
      *((_DWORD *)this + 7) &= ~1u;
    if ( *(_DWORD *)this < 0x493E0u )
      CSlideshowSettings::SetLastTickTime(v7, 0LL);
    if ( Profile >= 0 )
    {
LABEL_25:
      if ( (*((_BYTE *)this + 28) & 2) != 0 )
      {
        Profile = SHRegSetDWORD(hKey, 0LL, L"Shuffle", *((_DWORD *)this + 1));
        if ( Profile >= 0 )
          *((_DWORD *)this + 7) &= ~2u;
      }
    }
LABEL_20:
    RegCloseKey(hKey);
  }
  return (unsigned int)Profile;
}
