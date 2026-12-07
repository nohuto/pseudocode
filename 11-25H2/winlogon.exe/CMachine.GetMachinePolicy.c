/*
 * XREFs of ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z
 * Callers:
 *     ?AllowSAS@@YAHXZ
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CMachine::GetMachinePolicy(CMachine *this, const unsigned __int16 *a2, unsigned int a3)
{
  LSTATUS v6; // eax
  DWORD Type; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+34h] [rbp-24h]
  BYTE Data[8]; // [rsp+38h] [rbp-20h] BYREF
  HKEY phkResult; // [rsp+40h] [rbp-18h] BYREF
  DWORD cbData; // [rsp+78h] [rbp+20h] BYREF

  phkResult = 0LL;
  Type = 0;
  *(_DWORD *)Data = 0;
  cbData = 4;
  if ( !*((_QWORD *)this + 10) )
  {
    v6 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
           0,
           0x20019u,
           &phkResult);
    v9 = v6;
    if ( v6 )
    {
      goto LABEL_9;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)this + 10, (signed __int64)phkResult, 0LL) )
    {
      RegCloseKey(phkResult);
    }
  }
  v6 = RegQueryValueExW(*((HKEY *)this + 10), a2, 0LL, &Type, Data, &cbData);
  v9 = v6;
  if ( !v6 && (cbData != 4 || Type != 4) )
  {
    v6 = 87;
    v9 = 87;
  }
LABEL_9:
  if ( !v6 )
  {
    return *(unsigned int *)Data;
  }
  return a3;
}
