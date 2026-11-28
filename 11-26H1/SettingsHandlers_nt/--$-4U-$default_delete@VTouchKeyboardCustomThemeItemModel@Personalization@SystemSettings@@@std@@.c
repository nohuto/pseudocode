/*
 * XREFs of ??$?4U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@$0A@@?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801A9E84
 * Callers:
 *     ?OnSingletonInit@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801AB290 (-OnSingletonInit@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??R?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@QEBAXPEAVTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@Z @ 0x1801AA324 (--R-$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@QEB.c)
 */

__int64 *__fastcall std::unique_ptr<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>::operator=<std::default_delete<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>,0>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
    std::default_delete<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>::operator()();
  return a1;
}
