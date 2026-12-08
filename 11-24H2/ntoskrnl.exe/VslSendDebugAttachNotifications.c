/*
 * XREFs of VslSendDebugAttachNotifications
 * Callers:
 *     DbgkpPostModuleMessages
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslSendDebugAttachNotifications(_KPROCESS *a1, __int64 a2, __int64 a3)
{
  _BYTE v7[8]; // [rsp+20h] [rbp-88h] BYREF
  unsigned __int64 SecureHandle; // [rsp+28h] [rbp-80h]
  __int64 v9; // [rsp+30h] [rbp-78h]
  __int64 v10; // [rsp+38h] [rbp-70h]

  memset_0(v7, 0, 0x68uLL);
  SecureHandle = a1->SecureState.SecureHandle;
  v9 = a2;
  v10 = a3;
  return VslpEnterIumSecureMode(2u, 16, 0, (__int64)v7);
}
