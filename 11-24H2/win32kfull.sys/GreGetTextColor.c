/*
 * XREFs of GreGetTextColor
 * Callers:
 *     ?xxxDrawSB2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@HI@Z
 *     xxxDrawState
 *     xxxPSMTextOut
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall GreGetTextColor(__int64 a1)
{
  unsigned int v1; // ebx
  _QWORD v3[5]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v4[32]; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v5[48]; // [rsp+68h] [rbp-30h] BYREF

  v1 = -1;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v3, a1);
  if ( v3[0] )
  {
    v1 = *(_DWORD *)(*(_QWORD *)(v3[0] + 976LL) + 188LL);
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
