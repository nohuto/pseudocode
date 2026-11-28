/*
 * XREFs of ??R?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@QEBAXPEAVTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@Z @ 0x1801AA324
 * Callers:
 *     ??$?4U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@$0A@@?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801A9E84 (--$-4U-$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@.c)
 *     ??1?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1801AA228 (--1-$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U-$default_de.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall std::default_delete<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>::operator()(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, __int64))
{
  __int64 result; // rax

  if ( a2 )
    return (**a2)(a2, 1LL);
  return result;
}
