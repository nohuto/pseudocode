/*
 * XREFs of ?IsUserManagerServiceAvailable@@YAHXZ @ 0x1400142B0
 * Callers:
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x1400130B0 (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018180 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x14004C8B0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 */

_BOOL8 IsUserManagerServiceAvailable(void)
{
  SC_HANDLE v0; // rbx
  BOOL v1; // esi
  SC_HANDLE v2; // rax
  SC_HANDLE v3; // rdi
  DWORD pcbBytesNeeded; // [rsp+30h] [rbp-58h] BYREF
  SC_HANDLE v6; // [rsp+38h] [rbp-50h]
  SC_HANDLE v7; // [rsp+40h] [rbp-48h]
  BYTE Buffer[16]; // [rsp+48h] [rbp-40h] BYREF
  __int128 v9; // [rsp+58h] [rbp-30h]
  int v10; // [rsp+68h] [rbp-20h]

  v0 = 0LL;
  v6 = 0LL;
  *(_OWORD *)Buffer = 0LL;
  v9 = 0LL;
  v10 = 0;
  pcbBytesNeeded = 0;
  v1 = 0;
  v2 = OpenSCManagerW(0LL, L"ServicesActive", 1u);
  v3 = v2;
  v7 = v2;
  if ( v2 )
  {
    v0 = OpenServiceW(v2, L"UserManager", 4u);
    v6 = v0;
    if ( v0 )
    {
      if ( QueryServiceStatusEx(v0, SC_STATUS_PROCESS_INFO, Buffer, 0x24u, &pcbBytesNeeded) )
        v1 = *(_DWORD *)&Buffer[4] == 4;
    }
  }
  if ( v0 )
    CloseServiceHandle(v0);
  if ( v3 )
    CloseServiceHandle(v3);
  return v1;
}
