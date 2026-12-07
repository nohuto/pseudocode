/*
 * XREFs of NtGdiMakeInfoDC
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall NtGdiMakeInfoDC(__int64 a1, unsigned int a2)
{
  unsigned int InfoDC; // ebx
  __int64 v5[5]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v6[32]; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v7[48]; // [rsp+68h] [rbp-30h] BYREF

  InfoDC = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v5, a1);
  if ( v5[0] )
  {
    InfoDC = DC::bMakeInfoDC(v5[0], a2);
  }
  if ( v7[32] )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v5);
  }
  v5[0] = 0LL;
  PopThreadGuardedObject((__int64)v7);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v5);
  PopThreadGuardedObject((__int64)v6);
  return InfoDC;
}
