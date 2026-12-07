/*
 * XREFs of VslTransferSecureImageVersionResource
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

__int64 __fastcall VslTransferSecureImageVersionResource(__int64 a1, int a2, struct _MDL *a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  unsigned int v10; // ebx
  __int64 *v11[10]; // [rsp+30h] [rbp-A1h] BYREF
  _BYTE v12[8]; // [rsp+80h] [rbp-51h] BYREF
  __int64 v13; // [rsp+88h] [rbp-49h]
  int v14; // [rsp+90h] [rbp-41h]
  __int64 *v15; // [rsp+98h] [rbp-39h]
  __int64 *v16; // [rsp+A0h] [rbp-31h]
  __int64 v17; // [rsp+A8h] [rbp-29h]

  memset_0(v12, 0, 0x68uLL);
  memset_0(v11, 0, 0x48uLL);
  if ( ((((unsigned __int16)a3 & 0xFFF) + a4 + 4095) & 0xFFFFFFFFFFFFF000uLL) > 0x1FA000 )
  {
    return 3221225485LL;
  }
  result = VslpLockPagesForTransfer((__int64)v11, a3, a4, IoReadAccess, 0);
  if ( (int)result >= 0 )
  {
    v15 = v11[0];
    v16 = v11[7];
    v17 = a5;
    v13 = a1;
    v14 = a2;
    v10 = VslpEnterIumSecureMode(2u, 33, 0, (__int64)v12);
    VslpUnlockPagesForTransfer(v11);
    return v10;
  }
  return result;
}
