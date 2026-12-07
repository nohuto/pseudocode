/*
 * XREFs of ?OnSettingChange@CDwmAppHost@@AEAAX_K_J@Z
 * Callers:
 *     ?NotifyWndProc@CDwmAppHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?LpcNotifySettingsChange@CDwmAppHost@@AEAAJK@Z
 *     wcscmp_0
 */

void __fastcall CDwmAppHost::OnSettingChange(CDwmAppHost *this, __int64 a2, const wchar_t *a3)
{
  if ( a2 )
  {
    switch ( a2 )
    {
      case 6LL:
      case 42LL:
        this = (CDwmAppHost *)(unsigned int)-(a3 != 0LL);
        if ( a3 )
        {
LABEL_5:
          CDwmAppHost::LpcNotifySettingsChange(this);
        }
        break;
      case 47LL:
        if ( a3 && !(unsigned int)_o__wcsicmp((__int64)a3, (__int64)L"devices") )
        {
          goto LABEL_5;
        }
        break;
      case 67LL:
      case 8217LL:
        goto LABEL_5;
    }
  }
  else if ( a3 && !wcscmp_0(a3, L"ImmersiveColorSet") )
  {
    goto LABEL_5;
  }
}
