/*
 * XREFs of ?CreateScreenSaverDesktop@CSession@@QEAAKPEAX@Z @ 0x140064D38
 * Callers:
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x14002ACDC (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x140042758 (-SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z.c)
 */

__int64 __fastcall CSession::CreateScreenSaverDesktop(CSession *this, void *a2)
{
  DWORD LastError; // ebx
  HDESK DesktopW; // rax

  LastError = 0;
  if ( !*((_QWORD *)this + 17) )
  {
    DesktopW = CreateDesktopW(L"Screen-saver", 0LL, 0LL, 0, 0x2000000u, 0LL);
    *((_QWORD *)this + 17) = DesktopW;
    if ( DesktopW )
    {
      return (unsigned int)CSession::SetUserDesktopSecurity((__int64)this, 1);
    }
    else
    {
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Du,
          (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids,
          LastError);
      }
    }
  }
  return LastError;
}
