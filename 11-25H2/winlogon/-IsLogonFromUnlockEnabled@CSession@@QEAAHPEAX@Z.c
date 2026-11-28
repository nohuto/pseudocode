/*
 * XREFs of ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x1400130B0
 * Callers:
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140045FA0 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140047810 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400494F0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140014160 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?IsUserManagerServiceAvailable@@YAHXZ @ 0x1400142B0 (-IsUserManagerServiceAvailable@@YAHXZ.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x1400148E0 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     IsWinLogonExtPresent @ 0x140067DD4 (IsWinLogonExtPresent.c)
 */

_BOOL8 __fastcall CSession::IsLogonFromUnlockEnabled(CSession *this, void *a2)
{
  CMachine *v3; // rcx
  __int64 v4; // rdi
  _BOOL8 result; // rax
  unsigned int v6[4]; // [rsp+30h] [rbp-148h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-138h] BYREF
  char v8; // [rsp+15Ah] [rbp-1Eh]

  v6[0] = 0;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  CMachine::RegQueryDWORD(v3, L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", L"DisableBackButton", 0, v6);
  VersionInformation.dwOSVersionInfoSize = 284;
  result = 0;
  if ( v6[0] )
  {
    if ( GetVersionExW(&VersionInformation) )
    {
      if ( v8 == 1 && *(_DWORD *)(*((_QWORD *)a2 + 2) + 148LL) != 1 )
      {
        if ( (unsigned __int8)IsWinLogonExtPresent() )
        {
          if ( (unsigned int)IsUserManagerServiceAvailable() )
          {
            v4 = *((_QWORD *)a2 + 2);
            if ( RtlGetActiveConsoleId() == *(_DWORD *)(v4 + 88)
              && !CMachine::GetMachinePolicy(*((CMachine **)a2 + 1), L"HideFastUserSwitching", 0)
              && !CMachine::GetMachinePolicy(*((CMachine **)a2 + 1), L"DontDisplayLastUserName", 0) )
            {
              return 1;
            }
          }
        }
      }
    }
  }
  return result;
}
