/*
 * XREFs of ?IsCortanaVisible@XamlLauncherState@@UEAA_NXZ
 * Callers:
 *     ?DoesCortanaHaveForeground@XamlLauncherState@@UEAA_NXZ
 *     ?IsCortanaShowing@XamlLauncherState@@UEAAJPEAH@Z
 *     ?OnCortanaDestroyed@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 *     ?PearlRectMayHaveChanged@XamlLauncher@@UEAAJPEAUHMONITOR__@@@Z
 * Callees:
 *     ?IsFullscreenCXHRunning@@YA_NXZ
 */

char __fastcall XamlLauncherState::IsCortanaVisible(XamlLauncherState *this)
{
  char v1; // bl
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  bool v7; // zf
  int v8; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx

  v1 = 0;
  if ( !*((_BYTE *)this + 1057) && !*((_BYTE *)this + 1063) && !IsFullscreenCXHRunning() )
  {
    v3 = *((_DWORD *)this + 10);
    if ( v3 > 10 )
    {
      v10 = v3 - 12;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v8 = v12 - 7;
            v7 = v8 == 0;
            goto LABEL_10;
          }
        }
      }
    }
    else if ( v3 != 10 )
    {
      v4 = v3 - 4;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          v6 = v5 - 2;
          if ( v6 )
          {
            v8 = v6 - 1;
            v7 = v8 == 0;
LABEL_10:
            if ( !v7 && v8 != 1 )
            {
              return v1;
            }
          }
        }
      }
    }
    return 1;
  }
  return 0;
}
