/*
 * XREFs of ?_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z @ 0x180255C78
 * Callers:
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18025DE20 (-_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x1800156D0 (ShellConstructMessageStringW.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x18008BD58 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800D6A98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetDrivePathForDisplay@@YAJHPEAGI@Z @ 0x180250AD0 (-GetDrivePathForDisplay@@YAJHPEAGI@Z.c)
 */

void __fastcall CCDBurn::_DisplayMediaErrorOnNext(CCDBurn *this, HWND a2, __int64 a3, int a4)
{
  const WCHAR *v7; // rax
  WCHAR *v8; // rdi
  int v9; // [rsp+20h] [rbp-48h]
  int iDrive; // [rsp+30h] [rbp-38h] BYREF
  LPCWSTR lpString; // [rsp+38h] [rbp-30h] BYREF
  WCHAR pszRoot; // [rsp+40h] [rbp-28h] BYREF

  lpString = 0LL;
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              a3,
              a3,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              v9,
              (char *)&lpString) < 0 )
  {
    SetDlgItemTextW(a2, 14680, &pszStart);
    SetDlgItemTextW(a2, 14684, &pszStart);
  }
  else
  {
    SetDlgItemTextW(a2, 14680, lpString);
    SetDlgItemTextW(a2, 14684, &pszStart);
    iDrive = 0;
    if ( a4 )
    {
      if ( (int)CCDBurn::_GetDriveIndexForVolumeName((char *)this + 132, &iDrive) >= 0
        && (int)GetDrivePathForDisplay(iDrive, &pszRoot) >= 0 )
      {
        v7 = (const WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, (unsigned __int16)a4, &pszRoot);
        v8 = (WCHAR *)v7;
        if ( v7 )
        {
          SetDlgItemTextW(a2, 14684, v7);
          LocalFree(v8);
        }
      }
    }
    LocalFree((HLOCAL)lpString);
  }
  SetWindowLongPtrW(a2, 0, -1LL);
}
