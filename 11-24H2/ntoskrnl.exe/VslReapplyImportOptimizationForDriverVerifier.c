/*
 * XREFs of VslReapplyImportOptimizationForDriverVerifier
 * Callers:
 *     MiReapplyImportOptimizationForDriverVerifier
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

__int64 __fastcall VslReapplyImportOptimizationForDriverVerifier(__int64 a1, struct _MDL *a2, int a3)
{
  __int64 result; // rax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 *v9[10]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v10[8]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v11; // [rsp+88h] [rbp-80h]
  __int64 *v12; // [rsp+90h] [rbp-78h]
  __int64 *v13; // [rsp+98h] [rbp-70h]

  memset_0(v10, 0, 0x68uLL);
  memset_0(v9, 0, 0x48uLL);
  if ( (((unsigned int)(24 * a3) + ((unsigned __int16)a2 & 0xFFF) + 4095LL) & 0xFFFFFFFFFFFFF000uLL) > 0x1FA000 )
  {
    return 3221225485LL;
  }
  result = VslpLockPagesForTransfer((__int64)v9, a2, 24 * a3, IoReadAccess, 0);
  if ( (int)result >= 0 )
  {
    v11 = *(_QWORD *)(a1 + 48);
    v12 = v9[0];
    LOBYTE(v7) = 2;
    v13 = v9[7];
    v8 = VslpEnterIumSecureMode(v7, 226LL, 0LL, v10);
    VslpUnlockPagesForTransfer(v9);
    return v8;
  }
  return result;
}
