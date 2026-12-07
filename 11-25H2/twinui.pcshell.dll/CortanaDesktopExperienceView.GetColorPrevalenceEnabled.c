/*
 * XREFs of ?GetColorPrevalenceEnabled@CortanaDesktopExperienceView@@AEAA_NXZ
 * Callers:
 *     ?BuildAdditionalArgsString@CortanaDesktopExperienceView@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z
 *     ?BuildAdditionalArgsString@SearchAppDesktopExperienceView@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z
 *     ?OnMessage@CortanaDesktopExperienceView@@EEAAJI_K_J@Z
 *     ?OnMessage@SearchAppDesktopExperienceView@@EEAAJI_K_J@Z
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

bool __fastcall CortanaDesktopExperienceView::GetColorPrevalenceEnabled(
        CortanaDesktopExperienceView *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  int BOOLWithREGSAM; // eax
  int v5; // ecx
  int v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+44h] [rbp+Ch]

  v8 = HIDWORD(this);
  v7 = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                     L"ColorPrevalence",
                     a4,
                     &v7);
  v5 = v7;
  if ( BOOLWithREGSAM < 0 )
  {
    v5 = 0;
  }
  return v5 != 0;
}
