/*
 * XREFs of NtGdiGetDCforBitmap
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtGdiGetDCforBitmap(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rax
  _BYTE v6[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]

  v2 = 0LL;
  memset(v6, 0, sizeof(v6));
  PushThreadGuardedObject(
    (__int64)v6,
    (__int64)v6,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v3) = 5;
  v4 = HmgShareLockCheck(a1, v3);
  v7 = v4;
  if ( v4 )
  {
    v2 = *(_QWORD *)(v4 + 160);
    DEC_SHARE_REF_CNT(v4);
  }
  PopThreadGuardedObject((__int64)v6);
  return v2;
}
