/*
 * XREFs of EQoSHiveLoadTryPolicyChange
 * Callers:
 *     EQoSHiveLoadCallback
 *     EQoSHiveLoadNotifyRegister
 * Callees:
 *     __security_check_cookie
 *     EQoSOpenMachinePolicyRootKey
 *     EQoSProcessPolicyChangeNotification
 */

__int64 EQoSHiveLoadTryPolicyChange()
{
  unsigned __int32 v0; // ebx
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
    EQoSProcessPolicyChangeNotification(v3, 0x14u);
    ZwClose(Handle);
  }
  return v0;
}
