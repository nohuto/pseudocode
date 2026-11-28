/*
 * XREFs of ?SaveToThemeIfNeededAsync@SaveCustomThemeHelper@Personalization@SystemSettings@@QEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@XZ @ 0x1802087B4
 * Callers:
 *     ?SaveToThemeIfNeeded@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJXZ @ 0x1801F6CCC (-SaveToThemeIfNeeded@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJXZ.c)
 *     SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync$_ResumeCoro$1 @ 0x1801FBA60 (SystemSettings--Personalization--ColorSingleton--TrySaveToThemeIfNeededAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeIfNeededAsync$_InitCoro$2 @ 0x18020856C (SystemSettings--Personalization--SaveCustomThemeHelper--SaveToThemeIfNeededAsync$_InitCoro$2.c)
 */

__int64 *__fastcall SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeIfNeededAsync(
        __int64 a1,
        __int64 *a2)
{
  void *v4; // rax
  int v6; // [rsp+138h] [rbp+10h] BYREF

  v4 = operator new(0x100uLL);
  v6 = 0;
  SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeIfNeededAsync__InitCoro_2(
    &v6,
    (__int64)v4 + 112,
    a2,
    a1);
  return a2;
}
