/*
 * XREFs of ?_ServiceStartStop@CShellDispatch@@IEAAFPEAGHH@Z @ 0x18054CB78
 * Callers:
 *     ?ServiceStart@CShellDispatch@@UEAAJPEAGUtagVARIANT@@PEAU2@@Z @ 0x18054C360 (-ServiceStart@CShellDispatch@@UEAAJPEAGUtagVARIANT@@PEAU2@@Z.c)
 *     ?ServiceStop@CShellDispatch@@UEAAJPEAGUtagVARIANT@@PEAU2@@Z @ 0x18054C3D0 (-ServiceStop@CShellDispatch@@UEAAJPEAGUtagVARIANT@@PEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CShellDispatch::_ServiceStartStop(CShellDispatch *this, unsigned __int16 *a2, int a3, int a4)
{
  unsigned __int16 v6; // bx
  SC_HANDLE v8; // rbp
  SC_HANDLE v9; // rdi
  _SERVICE_STATUS ServiceStatus; // [rsp+60h] [rbp-48h] BYREF

  v6 = 0;
  v8 = OpenSCManagerW(0LL, 0LL, 1u);
  if ( v8 )
  {
    v9 = OpenServiceW(v8, a2, (a4 != 0 ? 2 : 0) | (a3 != 0 ? 16 : 32));
    if ( v9 )
    {
      if ( a4 )
        ChangeServiceConfigW(v9, 0xFFFFFFFF, 3 - (a3 != 0), 0xFFFFFFFF, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      if ( a3 )
      {
        v6 = -StartServiceW(v9, 0, 0LL);
      }
      else
      {
        memset(&ServiceStatus, 0, sizeof(ServiceStatus));
        if ( ControlService(v9, 1u, &ServiceStatus) )
          v6 = -1;
      }
      CloseServiceHandle(v9);
    }
    CloseServiceHandle(v8);
  }
  return v6;
}
