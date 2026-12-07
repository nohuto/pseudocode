/*
 * XREFs of ?SaveToThemeIfNeeded@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJXZ
 * Callers:
 *     ??1BackgroundChooseBackground@Personalization@SystemSettings@@UEAA@XZ
 * Callees:
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
 *     ?SaveToThemeIfNeededAsync@SaveCustomThemeHelper@Personalization@SystemSettings@@QEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@XZ
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::SaveToThemeIfNeeded(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  SystemSettings::Personalization::CBackgroundSingleton *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = this;
  try
  {
    SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeIfNeededAsync(xmmword_1803A8470, (__int64 *)&v4);
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v4);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
      v1);
  }
  return 0LL;
}
