/*
 * XREFs of ?GetColor@GhostDivider@@AEAAKXZ
 * Callers:
 *     ?RuntimeClassInitialize@GhostDivider@@QEAAJPEAUIPriviledgedPositioner@@PEAUIApplicationView@@PEAUIImmersiveMonitorManager@@PEAUHWND__@@W4GhostDividerPlacement@@W4GhostDividerSize@@@Z
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?IsColorizationEnabled@GhostDivider@@AEAA_NXZ
 *     ?IsLightTheme@CImmersiveColor@@SA_NXZ
 *     ?IsTransparencyEnabled@GhostDivider@@AEAA_NXZ
 */

DWORD __fastcall GhostDivider::GetColor(GhostDivider *this)
{
  GhostDivider *v1; // rcx
  DWORD result; // eax
  char IsTransparencyEnabled; // bl
  GhostDivider *v4; // rcx
  unsigned int v5; // ecx

  if ( (unsigned __int8)GetIsImmersiveColorUsingHighContrast(0LL) )
  {
    return GetSysColor(5);
  }
  IsTransparencyEnabled = GhostDivider::IsTransparencyEnabled(v1);
  if ( GhostDivider::IsColorizationEnabled(v4) )
  {
    if ( CImmersiveColor::IsLightTheme() )
    {
      v5 = 2;
    }
    else
    {
      v5 = 6;
    }
    result = CImmersiveColor::GetColor(v5);
    if ( IsTransparencyEnabled )
    {
      return result & 0xFFFFFF | 0xCC000000;
    }
  }
  else if ( CImmersiveColor::IsLightTheme() )
  {
    return IsTransparencyEnabled != 0 ? 15987699 : -789517;
  }
  else
  {
    return IsTransparencyEnabled != 0 ? 2105376 : -14671840;
  }
  return result;
}
