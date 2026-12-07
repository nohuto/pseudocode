/*
 * XREFs of ?LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJXZ
 * Callers:
 *     ?_s_RegistryChangeCallback_Slideshow_LowIL@CSlideshowSingleton@Personalization@SystemSettings@@CAXPEAX@Z
 *     ?get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Description@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_IsApplicable@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?GetErrorMessageCode@CBackgroundSingleton@Personalization@SystemSettings@@UEAA?AW4ErrorMessageCode@23@XZ
 *     ?GetErrorMessageCode@CSlideshowSingleton@Personalization@SystemSettings@@UEAA?AW4ErrorMessageCode@23@XZ
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::LoadErrorCodeFromRegistryIfNecessary(
        SystemSettings::Personalization::CSlideshowFolderHelper *this)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  const unsigned __int16 *v4; // rax
  const unsigned __int16 *v5; // r8
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 130) )
  {
    *((_DWORD *)this + 130) = 1;
    v7 = 0;
    v2 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 664);
    v4 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 728, v3, v2);
    if ( SHRegGetDWORD(HKEY_CURRENT_USER, v4, v5, &v7) >= 0 && v7 - 4 <= 2 )
    {
      *((_DWORD *)this + 130) = v7;
    }
  }
  return 0LL;
}
