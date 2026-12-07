/*
 * XREFs of ?IsLightTheme@CImmersiveColor@@SA_NXZ
 * Callers:
 *     ?DrawGrabber@GhostDivider@@AEAAXXZ
 *     ?GetColor@GhostDivider@@AEAAKXZ
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 */

bool CImmersiveColor::IsLightTheme(void)
{
  __int64 Color; // rax

  Color = CImmersiveColor::GetColor(0xD7u);
  return (_WORD)Color == 0xFFFF && BYTE2(Color) == 0xFF;
}
