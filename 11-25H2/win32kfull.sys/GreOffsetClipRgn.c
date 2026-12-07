/*
 * XREFs of GreOffsetClipRgn
 * Callers:
 *     xxxInternalPaintDesktop
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall GreOffsetClipRgn(__int64 a1, int a2, int a3)
{
  unsigned int v5; // ebx
  __int64 v7; // [rsp+28h] [rbp-29h] BYREF
  _QWORD v8[5]; // [rsp+38h] [rbp-19h] BYREF
  _BYTE v9[32]; // [rsp+60h] [rbp+Fh] BYREF
  _BYTE v10[40]; // [rsp+80h] [rbp+2Fh] BYREF
  int v11; // [rsp+D0h] [rbp+7Fh] BYREF
  int v12; // [rsp+D4h] [rbp+83h]

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v8, a1);
  v5 = 0;
  if ( v8[0] )
  {
    v11 = a2;
    v12 = a3;
    v7 = *(_QWORD *)(v8[0] + 160LL);
    if ( v7 )
    {
      v5 = RGNOBJ::bOffset((__int64)&v7, (__int64)&v11);
    }
    else
    {
      v5 = 1;
    }
  }
  if ( v10[32] )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v8);
  }
  v8[0] = 0LL;
  PopThreadGuardedObject((__int64)v10);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v8);
  PopThreadGuardedObject((__int64)v9);
  return v5;
}
