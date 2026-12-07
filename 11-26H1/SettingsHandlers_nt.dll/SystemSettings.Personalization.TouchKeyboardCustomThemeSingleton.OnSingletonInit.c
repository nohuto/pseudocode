/*
 * XREFs of ?OnSingletonInit@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$?4U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@$0A@@?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??0TouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@QEAA@XZ
 *     ??1?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::OnSingletonInit(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  char *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 608) )
  {
    v7 = (SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *)operator new(216LL);
    v2 = (char *)this + 232;
    v7 = SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::TouchKeyboardCustomThemeItemModel(v7);
    std::unique_ptr<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>::operator=<std::default_delete<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>,0>(
      (_QWORD *)this + 29,
      (__int64 *)&v7);
    std::unique_ptr<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>::~unique_ptr<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>((__int64 (__fastcall ****)(_QWORD, __int64))&v7);
    *(_BYTE *)(*(_QWORD *)v2 + 145LL) = 1;
    *(_QWORD *)(*(_QWORD *)v2 + 16LL) = L"CustomTheme";
    SystemSettings::Personalization::InputProfileAvailabilityManager::Initialize(
      (SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *)((char *)this + 400),
      v3,
      v4,
      v5);
    *((_BYTE *)this + 608) = 1;
  }
  return 0LL;
}
