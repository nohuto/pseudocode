/*
 * XREFs of NtGdiComputeXformCoefficients
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

_BOOL8 __fastcall NtGdiComputeXformCoefficients(__int64 a1)
{
  BOOL v1; // ebx
  __int64 v3[5]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v4[32]; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v5[48]; // [rsp+68h] [rbp-30h] BYREF
  __int64 v6; // [rsp+A8h] [rbp+10h] BYREF

  v1 = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v3, a1);
  if ( v3[0] )
  {
    DC::QuickInitXform(v3[0], (__int64)&v6, 516LL);
    v1 = (*(_BYTE *)(v6 + 32) & 1) != 0;
  }
  if ( v5[32] )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v3);
  }
  v3[0] = 0LL;
  PopThreadGuardedObject((__int64)v5);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v3);
  PopThreadGuardedObject((__int64)v4);
  return v1;
}
