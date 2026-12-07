/*
 * XREFs of ??$AutoHandleCloseHKEY@PEAUHKEY__@@@Common@@YAXPEAUHKEY__@@@Z
 * Callers:
 *     ??1ThemeAppModelWrapper@@QEAA@XZ
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z
 *     ?UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ
 * Callees:
 *     <none>
 */

LSTATUS __fastcall Common::AutoHandleCloseHKEY<HKEY__ *>(HKEY a1)
{
  LSTATUS result; // eax

  result = (_DWORD)a1 - 1;
  if ( (unsigned __int64)a1 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    return RegCloseKey(a1);
  }
  return result;
}
