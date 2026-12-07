/*
 * XREFs of VslMakeProtectedPageExecutable
 * Callers:
 *     KeSetPagePrivilege
 *     MiClearPfnImageVerified
 *     MiInsertPageInFreeOrZeroedList
 *     MiRestoreTransitionPte
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslMakeProtectedPageExecutable(__int64 a1, __int64 a2, int a3)
{
  _BYTE v7[8]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v8; // [rsp+28h] [rbp-80h]
  __int64 v9; // [rsp+30h] [rbp-78h]
  BOOL v10; // [rsp+48h] [rbp-60h]

  memset_0(v7, 0, 0x68uLL);
  v8 = a1;
  v9 = a2;
  v10 = a3 != 0;
  return VslpEnterIumSecureMode(2LL, 250LL, 0LL, v7);
}
