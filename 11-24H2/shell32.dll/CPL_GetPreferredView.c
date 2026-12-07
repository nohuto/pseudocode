/*
 * XREFs of ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ
 * Callers:
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z
 *     ?_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z
 *     ?_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?GetCurrentView@COpenControlPanel@@UEAAJPEAW4CPVIEW@@@Z
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

__int64 CPL_GetPreferredView(void)
{
  unsigned int v0; // ebx
  int v1; // eax
  bool v2; // zf
  int v4; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  if ( GetSystemMetrics(67) <= 0 )
  {
    v1 = SHWindowsPolicy((__int64)&POLID_ForceClassicControlPanel);
    if ( v1 == -1 )
    {
      v4 = 0;
      if ( (int)SHRegGetBOOLWithREGSAM(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
                  L"StartupPage",
                  0,
                  &v4) < 0 )
      {
        return 1;
      }
      v2 = v4 == 0;
    }
    else
    {
      v2 = v1 == 0;
    }
    LOBYTE(v0) = v2;
  }
  return v0;
}
