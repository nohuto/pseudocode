/*
 * XREFs of DrvLogDiagDisplayChange
 * Callers:
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     NtUserChangeDisplaySettings
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall DrvLogDiagDisplayChange(struct _VIDEO_WIN32K_CALLBACKS_PARAMS *a1, int a2)
{
  __int64 DxgkWin32kInterface; // rax
  _OWORD v6[5]; // [rsp+20h] [rbp-60h] BYREF

  memset(v6, 0, 0x48uLL);
  v6[0] = 0x4800000003uLL;
  memset(&v6[1], 0, 28);
  if ( a1 )
  {
    DWORD2(v6[3]) = a1->CalloutType;
    *(_QWORD *)&v6[4] = a1->Param;
    HIDWORD(v6[3]) = a1->Status;
    BYTE4(v6[3]) = 0;
  }
  else
  {
    BYTE4(v6[3]) = 1;
  }
  LODWORD(v6[3]) = a2;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(0LL);
  return (*(__int64 (__fastcall **)(_OWORD *))(DxgkWin32kInterface + 304))(v6);
}
