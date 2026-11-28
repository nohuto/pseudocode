/*
 * XREFs of ?IsInfoBarEnabled@CInfoBarManager@@UEAAJPEBG@Z @ 0x18042D0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800CF120 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

__int64 __fastcall CInfoBarManager::IsInfoBarEnabled(CInfoBarManager *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  int BOOLWithREGSAM; // eax
  int v4; // ecx
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v6 = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\InfoBarsDisabled",
                     a2,
                     0,
                     &v6);
  v4 = v6;
  if ( BOOLWithREGSAM < 0 )
    v4 = 0;
  LOBYTE(v2) = v4 != 0;
  return v2;
}
