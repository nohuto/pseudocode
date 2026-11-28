/*
 * XREFs of ?SaveToThemeIfNeeded@ColorSingleton@Personalization@SystemSettings@@QEAAJXZ @ 0x1801A1354
 * Callers:
 *     ??1ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAA@XZ @ 0x18012F140 (--1ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync$_ResumeCoro$1 @ 0x1801A1C40 (SystemSettings--Personalization--ColorSingleton--TrySaveToThemeIfNeededAsync$_ResumeCoro$1.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSingleton::SaveToThemeIfNeeded(
        SystemSettings::Personalization::ColorSingleton *this)
{
  _QWORD *v2; // [rsp+40h] [rbp+8h]

  v2 = operator new(0x60uLL);
  v2[11] = &SystemSettings::Personalization::g_ColorSingleton;
  *v2 = SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync__ResumeCoro_1;
  *((_DWORD *)v2 + 2) = 65538;
  *((_BYTE *)v2 + 80) = 0;
  SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync__ResumeCoro_1(v2);
  return 0LL;
}
