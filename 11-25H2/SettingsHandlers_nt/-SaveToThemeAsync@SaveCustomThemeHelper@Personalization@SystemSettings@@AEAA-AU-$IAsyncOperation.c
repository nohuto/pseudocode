/*
 * XREFs of ?SaveToThemeAsync@SaveCustomThemeHelper@Personalization@SystemSettings@@AEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@XZ @ 0x180208508
 * Callers:
 *     SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeIfNeededAsync$_ResumeCoro$1 @ 0x180208600 (SystemSettings--Personalization--SaveCustomThemeHelper--SaveToThemeIfNeededAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeAsync$_InitCoro$2 @ 0x1802081F8 (SystemSettings--Personalization--SaveCustomThemeHelper--SaveToThemeAsync$_InitCoro$2.c)
 */

__int64 *__fastcall SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeAsync(__int64 a1, __int64 *a2)
{
  void *v4; // rax
  int v6; // [rsp+128h] [rbp+10h] BYREF

  v4 = operator new(0xF0uLL);
  v6 = 0;
  SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeAsync__InitCoro_2(&v6, (__int64)v4 + 112, a2, a1);
  return a2;
}
