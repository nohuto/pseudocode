/*
 * XREFs of EQoSHiveLoadTryPolicyChange @ 0x140257398
 * Callers:
 *     EQoSHiveLoadCallback @ 0x140257260 (EQoSHiveLoadCallback.c)
 *     EQoSHiveLoadNotifyRegister @ 0x1402572B4 (EQoSHiveLoadNotifyRegister.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     EQoSOpenMachinePolicyRootKey @ 0x140257514 (EQoSOpenMachinePolicyRootKey.c)
 *     EQoSProcessPolicyChangeNotification @ 0x140257930 (EQoSProcessPolicyChangeNotification.c)
 */

__int64 EQoSHiveLoadTryPolicyChange()
{
  unsigned int v0; // ebx
  HANDLE Handle; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v3[6]; // [rsp+28h] [rbp-30h] BYREF

  Handle = 0LL;
  v0 = EQoSOpenMachinePolicyRootKey(&Handle);
  if ( !v0 )
  {
    v3[2] = 0;
    v3[3] = 0;
    v3[4] = 0;
    v3[0] = 1;
    v3[1] = 2;
    EQoSProcessPolicyChangeNotification(v3, 20LL);
    ZwClose(Handle);
  }
  return v0;
}
