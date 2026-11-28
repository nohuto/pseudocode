/*
 * XREFs of ?LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18019F6A8
 * Callers:
 *     ?get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18012D290 (-get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHS.c)
 *     ?get_IsApplicable@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18012D4C0 (-get_IsApplicable@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_Description@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180149180 (-get_Description@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@.c)
 *     ?get_IsApplicable@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801494F0 (-get_IsApplicable@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetErrorMessageCode@CBackgroundSingleton@Personalization@SystemSettings@@UEAA?AW4ErrorMessageCode@23@XZ @ 0x18019B0D0 (-GetErrorMessageCode@CBackgroundSingleton@Personalization@SystemSettings@@UEAA-AW4ErrorMessageCo.c)
 *     ?GetErrorMessageCode@CSlideshowSingleton@Personalization@SystemSettings@@UEAA?AW4ErrorMessageCode@23@XZ @ 0x1801A3680 (-GetErrorMessageCode@CSlideshowSingleton@Personalization@SystemSettings@@UEAA-AW4ErrorMessageCod.c)
 *     ?_s_RegistryChangeCallback_Slideshow_LowIL@CSlideshowSingleton@Personalization@SystemSettings@@CAXPEAX@Z @ 0x1801A4070 (-_s_RegistryChangeCallback_Slideshow_LowIL@CSlideshowSingleton@Personalization@SystemSettings@@C.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004FC04 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::LoadErrorCodeFromRegistryIfNecessary(
        SystemSettings::Personalization::CSlideshowFolderHelper *this)
{
  const WCHAR *v2; // rax
  const WCHAR *v3; // r8
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 130) )
  {
    *((_DWORD *)this + 130) = 1;
    v5 = 0;
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 664);
    v2 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 728);
    if ( SHRegGetDWORD(HKEY_CURRENT_USER, v2, v3, &v5) >= 0 && v5 - 4 <= 2 )
      *((_DWORD *)this + 130) = v5;
  }
  return 0LL;
}
