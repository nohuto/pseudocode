/*
 * XREFs of ?SaveToThemeIfNeeded@ColorSingleton@Personalization@SystemSettings@@QEAAJXZ
 * Callers:
 *     ??1ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAA@XZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSingleton::SaveToThemeIfNeeded(
        SystemSettings::Personalization::ColorSingleton *this)
{
  _QWORD *v2; // [rsp+40h] [rbp+8h]

  v2 = operator new(96LL);
  v2[11] = &SystemSettings::Personalization::g_ColorSingleton;
  *v2 = SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync__ResumeCoro_1;
  *((_DWORD *)v2 + 2) = 65538;
  *((_BYTE *)v2 + 80) = 0;
  SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync__ResumeCoro_1((__int64)v2);
  return 0LL;
}
