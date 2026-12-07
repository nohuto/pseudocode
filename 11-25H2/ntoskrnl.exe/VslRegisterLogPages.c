/*
 * XREFs of VslRegisterLogPages
 * Callers:
 *     PspIumInitialize
 * Callees:
 *     __security_check_cookie
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

__int64 VslRegisterLogPages()
{
  struct _MDL *v0; // rbx
  __int64 result; // rax
  int v2; // edx
  unsigned __int8 CurrentIrql; // bl
  unsigned int v4; // edi
  __int64 *v5[10]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v6[8]; // [rsp+80h] [rbp-88h] BYREF
  __int64 *v7; // [rsp+88h] [rbp-80h]
  __int64 *v8; // [rsp+90h] [rbp-78h]

  v0 = (struct _MDL *)PspIumLogBuffer;
  memset_0(v6, 0, 0x68uLL);
  memset_0(v5, 0, 0x48uLL);
  if ( !*(_QWORD *)&HvlpVsmVtlCallVa )
  {
    return 3221225629LL;
  }
  result = VslpLockPagesForTransfer((__int64)v5, v0, 0x2000u, IoWriteAccess, 2);
  if ( (int)result >= 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v2);
    }
    v7 = v5[0];
    v8 = v5[7];
    v4 = VslpEnterIumSecureMode(2u, 254, 0, (__int64)v6);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    VslpUnlockPagesForTransfer(v5);
    return v4;
  }
  return result;
}
