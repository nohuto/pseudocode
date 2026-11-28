/*
 * XREFs of ?GetRuntimeClassName@LockScreenWidgetsWarning@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180160EB0
 * Callers:
 *     ?GetRuntimeClassName@LockScreenWidgetsWarning@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180160EE0 (-GetRuntimeClassName@LockScreenWidgetsWarning@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@LockScreenWidgetsWarning@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180160EF0 (-GetRuntimeClassName@LockScreenWidgetsWarning@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@LockScreenWidgetsWarning@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180160F00 (-GetRuntimeClassName@LockScreenWidgetsWarning@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHST.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::LockScreenWidgetsWarning::GetRuntimeClassName(
        SystemSettings::Personalization::LockScreenWidgetsWarning *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.Personalization.LockScreenWidgetsWarning", 0x37u, a2);
}
