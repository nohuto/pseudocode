/*
 * XREFs of SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync$_InitCoro$2
 * Callers:
 *     ?InitializeAsync@SaveCustomThemeHelper@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callees:
 *     SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync$_ResumeCoro$1
 */

void __fastcall SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4)
{
  *(_QWORD *)(a2 + 81) = a4;
  *(_QWORD *)a2 = SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 80) = 0;
  SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync__ResumeCoro_1((char *)a2);
}
