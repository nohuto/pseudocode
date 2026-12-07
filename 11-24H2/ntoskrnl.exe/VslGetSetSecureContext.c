/*
 * XREFs of VslGetSetSecureContext
 * Callers:
 *     PspGetSetContextInternal
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

__int64 __fastcall VslGetSetSecureContext(__int64 a1, struct _MDL *a2, unsigned int a3)
{
  __int16 v6; // ax
  __int64 result; // rax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 *v10[10]; // [rsp+30h] [rbp-89h] BYREF
  _BYTE v11[2]; // [rsp+80h] [rbp-39h] BYREF
  unsigned __int16 v12; // [rsp+82h] [rbp-37h]
  __int64 *v13; // [rsp+88h] [rbp-31h]
  __int64 *v14; // [rsp+90h] [rbp-29h]

  memset_0(v11, 0, 0x68uLL);
  memset_0(v10, 0, 0x48uLL);
  v6 = 15;
  if ( !a1 )
  {
    v6 = 14;
  }
  v12 = v6;
  result = VslpLockPagesForTransfer((__int64)v10, a2, a3, (LOCK_OPERATION)(a1 != 0), 0);
  if ( (int)result >= 0 )
  {
    v13 = v10[0];
    LOBYTE(v8) = 2;
    v14 = v10[7];
    v9 = VslpEnterIumSecureMode(v8, v12, 0LL, v11);
    VslpUnlockPagesForTransfer(v10);
    return v9;
  }
  return result;
}
