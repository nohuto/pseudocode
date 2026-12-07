/*
 * XREFs of VslRegisterSecurePatch
 * Callers:
 *     MiLoadHotPatch
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

__int64 __fastcall VslRegisterSecurePatch(unsigned int *a1, struct _MDL **a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 *v7[10]; // [rsp+30h] [rbp-79h] BYREF
  _BYTE v8[8]; // [rsp+80h] [rbp-29h] BYREF
  __int64 v9; // [rsp+88h] [rbp-21h]
  __int64 v10; // [rsp+90h] [rbp-19h]
  __int64 v11; // [rsp+98h] [rbp-11h]
  __int64 *v12; // [rsp+A0h] [rbp-9h]
  __int64 *v13; // [rsp+A8h] [rbp-1h]

  memset_0(v8, 0, 0x68uLL);
  memset_0(v7, 0, 0x48uLL);
  result = VslpLockPagesForTransfer((__int64)v7, a2[1], *(unsigned __int16 *)a2, IoReadAccess, 0);
  if ( (int)result >= 0 )
  {
    v9 = *a1;
    v10 = a1[1];
    LOBYTE(v5) = 2;
    v11 = a1[6];
    v12 = v7[0];
    v13 = v7[7];
    v6 = VslpEnterIumSecureMode(v5, 72LL, 0LL, v8);
    VslpUnlockPagesForTransfer(v7);
    return v6;
  }
  return result;
}
