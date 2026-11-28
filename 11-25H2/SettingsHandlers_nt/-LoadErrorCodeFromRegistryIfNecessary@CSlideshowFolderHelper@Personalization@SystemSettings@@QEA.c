/*
 * XREFs of ?LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1801F9464
 * Callers:
 *     ?get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801841E0 (-get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHS.c)
 *     ?get_IsApplicable@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180184420 (-get_IsApplicable@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_Description@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18019F6F0 (-get_Description@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@.c)
 *     ?get_IsApplicable@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18019FA50 (-get_IsApplicable@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetErrorMessageCode@CBackgroundSingleton@Personalization@SystemSettings@@UEAA?AW4ErrorMessageCode@23@XZ @ 0x1801F5A40 (-GetErrorMessageCode@CBackgroundSingleton@Personalization@SystemSettings@@UEAA-AW4ErrorMessageCo.c)
 *     ?GetErrorMessageCode@CSlideshowSingleton@Personalization@SystemSettings@@UEAA?AW4ErrorMessageCode@23@XZ @ 0x1801FD1D0 (-GetErrorMessageCode@CSlideshowSingleton@Personalization@SystemSettings@@UEAA-AW4ErrorMessageCod.c)
 *     ?_s_RegistryChangeCallback_Slideshow_LowIL@CSlideshowSingleton@Personalization@SystemSettings@@CAXPEAX@Z @ 0x1801FDBB0 (-_s_RegistryChangeCallback_Slideshow_LowIL@CSlideshowSingleton@Personalization@SystemSettings@@C.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0A14 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::LoadErrorCodeFromRegistryIfNecessary(
        SystemSettings::Personalization::CSlideshowFolderHelper *this)
{
  const WCHAR *v2; // r8
  const WCHAR *v3; // rdx
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 130) )
  {
    v5 = 0;
    v2 = (const WCHAR *)((char *)this + 664);
    *((_DWORD *)this + 130) = 1;
    if ( *((_QWORD *)this + 86) > 7uLL )
      v2 = *(const WCHAR **)v2;
    v3 = (const WCHAR *)((char *)this + 728);
    if ( *((_QWORD *)this + 94) > 7uLL )
      v3 = *(const WCHAR **)v3;
    if ( SHRegGetDWORD(HKEY_CURRENT_USER, v3, v2, &v5) >= 0 && v5 - 4 <= 2 )
      *((_DWORD *)this + 130) = v5;
  }
  return 0LL;
}
