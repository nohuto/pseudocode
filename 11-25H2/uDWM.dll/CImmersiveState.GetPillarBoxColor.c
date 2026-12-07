/*
 * XREFs of ?GetPillarBoxColor@CImmersiveState@@SAXPEAU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?SetupInstructions@CIconicAnimatedVisual@@AEAAJXZ
 * Callees:
 *     ?IsHighContrastMode@CDesktopManager@@SA_NXZ
 *     GetStaticImmersiveColorPrivForHighContrastState
 */

void __fastcall CImmersiveState::GetPillarBoxColor(struct _D3DCOLORVALUE *a1)
{
  char IsHighContrastMode; // al
  int StaticImmersiveColorPrivForHighContrastState; // eax
  D3DVALUE v4; // xmm0_4

  IsHighContrastMode = CDesktopManager::IsHighContrastMode();
  StaticImmersiveColorPrivForHighContrastState = GetStaticImmersiveColorPrivForHighContrastState(
                                                   570,
                                                   IsHighContrastMode);
  v4 = flt_18010D910[(unsigned __int8)StaticImmersiveColorPrivForHighContrastState] / 255.0;
  a1->a = 1.0;
  a1->r = v4;
  a1->g = flt_18010D910[(unsigned __int64)(unsigned __int16)StaticImmersiveColorPrivForHighContrastState >> 8] / 255.0;
  a1->b = flt_18010D910[BYTE2(StaticImmersiveColorPrivForHighContrastState)] / 255.0;
}
