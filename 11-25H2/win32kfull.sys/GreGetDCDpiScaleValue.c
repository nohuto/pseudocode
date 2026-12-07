/*
 * XREFs of GreGetDCDpiScaleValue
 * Callers:
 *     BitBltSysBmp
 *     NtGdiCreateDIBSection
 *     NtGdiGetDCDpiScaleValue
 *     NtUserBitBltSysBmp
 *     PrepareHDCBITSBitmap
 * Callees:
 *     ??0?$ReturnValueTracer@K@@QEAA@K@Z
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?GetCachedDpiScaleValue@DC@@QEBAJXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall GreGetDCDpiScaleValue(__int64 a1)
{
  int CachedDpiScaleValue; // eax
  unsigned int v2; // ebx
  DC *v4[5]; // [rsp+20h] [rbp-19h] BYREF
  _BYTE v5[32]; // [rsp+48h] [rbp+Fh] BYREF
  _BYTE v6[32]; // [rsp+68h] [rbp+2Fh] BYREF
  char v7; // [rsp+88h] [rbp+4Fh]
  unsigned int v8; // [rsp+A8h] [rbp+6Fh] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v4, a1);
  if ( v4[0] )
  {
    CachedDpiScaleValue = DC::GetCachedDpiScaleValue(v4[0]);
    ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v8, CachedDpiScaleValue);
    if ( v7 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v4);
    }
    v4[0] = 0LL;
    v2 = v8;
  }
  else
  {
    if ( v7 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v4);
    }
    v4[0] = 0LL;
    v2 = 1;
  }
  PopThreadGuardedObject((__int64)v6);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v4);
  PopThreadGuardedObject((__int64)v5);
  return v2;
}
