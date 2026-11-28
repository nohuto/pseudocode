/*
 * XREFs of ?OnSingletonInit@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801AB290
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ??$?4U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@$0A@@?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801A9E84 (--$-4U-$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@.c)
 *     ??0TouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@QEAA@XZ @ 0x1801AA050 (--0TouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1801AA228 (--1-$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U-$default_de.c)
 *     ?Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ @ 0x1801ACEF0 (-Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::OnSingletonInit(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  char *v2; // rbx
  SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *v4; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 608) )
  {
    v4 = (SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *)operator new(0xD8uLL);
    v2 = (char *)this + 232;
    v4 = SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::TouchKeyboardCustomThemeItemModel(v4);
    std::unique_ptr<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>::operator=<std::default_delete<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>,0>(
      (__int64 *)this + 29,
      (__int64 *)&v4);
    std::unique_ptr<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>::~unique_ptr<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>(&v4);
    *(_BYTE *)(*(_QWORD *)v2 + 145LL) = 1;
    *(_QWORD *)(*(_QWORD *)v2 + 16LL) = L"CustomTheme";
    SystemSettings::Personalization::InputProfileAvailabilityManager::Initialize((SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *)((char *)this + 400));
    *((_BYTE *)this + 608) = 1;
  }
  return 0LL;
}
