/*
 * XREFs of ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800B7AA8
 * Callers:
 *     ?SetValue@ColorSetting_AccentColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180133510 (-SetValue@ColorSetting_AccentColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801335F0 (-SetValue@ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@ColorSetting_SystemTheme@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180133D90 (-SetValue@ColorSetting_SystemTheme@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ @ 0x1801D5860 (-UpdateHistory@CImageWithHistorySetting@@IEAAXXZ.c)
 *     ?IsMsaConnected@@YAJPEAH@Z @ 0x1801F76C8 (-IsMsaConnected@@YAJPEAH@Z.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18001C68C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
        Microsoft::WRL::Wrappers::Details *this,
        HSTRING a2,
        HSTRING a3)
{
  HRESULT v3; // eax
  INT32 result; // [rsp+40h] [rbp+18h] BYREF

  result = 0;
  v3 = WindowsCompareStringOrdinal((HSTRING)this, a2, &result);
  if ( v3 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v3);
    JUMPOUT(0x1800B7ADALL);
  }
  return (unsigned int)result;
}
