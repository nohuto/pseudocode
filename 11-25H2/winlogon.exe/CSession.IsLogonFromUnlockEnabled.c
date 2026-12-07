/*
 * XREFs of ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z
 * Callers:
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z
 *     ?IsUserManagerServiceAvailable@@YAHXZ
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     __security_check_cookie
 *     IsWinLogonExtPresent
 *     memset_0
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
  CMachine::RegQueryDWORD(
    v3,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"DisableBackButton",
    0,
    (BYTE *)v6);
  VersionInformation.dwOSVersionInfoSize = 284;
  result = 0;
  if ( v6[0] )
  {
    if ( GetVersionExW(&VersionInformation) )
    {
      if ( v8 == 1 && *(_DWORD *)(*((_QWORD *)a2 + 2) + 148LL) != 1 )
      {
        if ( IsWinLogonExtPresent() )
        {
          if ( IsUserManagerServiceAvailable() )
          {
            v4 = *((_QWORD *)a2 + 2);
            if ( RtlGetActiveConsoleId() == *(_DWORD *)(v4 + 88)
              && !(unsigned int)CMachine::GetMachinePolicy(*((CMachine **)a2 + 1), L"HideFastUserSwitching", 0)
              && !(unsigned int)CMachine::GetMachinePolicy(*((CMachine **)a2 + 1), L"DontDisplayLastUserName", 0) )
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
