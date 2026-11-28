/*
 * XREFs of ?ShouldUseDarkTheme@ImmersiveContextMenuHelper@@YA_NW4ImmersiveContextMenuOptions@@@Z @ 0x180228824
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x180114CA8 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18002A0A0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall ImmersiveContextMenuHelper::ShouldUseDarkTheme(char a1)
{
  const unsigned __int16 *v1; // r8
  int BOOLWithREGSAM; // eax
  int v3; // ecx
  int v5; // [rsp+48h] [rbp+10h] BYREF

  if ( byte_180749C50 )
  {
    v1 = L"AppsUseLightTheme";
  }
  else
  {
    if ( (a1 & 8) == 0 )
      return 0;
    v1 = L"SystemUsesLightTheme";
  }
  v5 = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                     v1,
                     0,
                     &v5);
  v3 = v5;
  if ( BOOLWithREGSAM < 0 )
    v3 = 0;
  return v3 == 0;
}
