/*
 * XREFs of ??$AutoHandleCloseHKEY@PEAUHKEY__@@@Common@@YAXPEAUHKEY__@@@Z @ 0x18005C9A8
 * Callers:
 *     ??1ThemeAppModelWrapper@@QEAA@XZ @ 0x1802C0C78 (--1ThemeAppModelWrapper@@QEAA@XZ.c)
 *     ?UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ @ 0x1802C3C68 (-UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall Common::AutoHandleCloseHKEY<HKEY__ *>(HKEY a1)
{
  LSTATUS result; // eax

  result = (_DWORD)a1 - 1;
  if ( (unsigned __int64)a1 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    return RegCloseKey(a1);
  return result;
}
