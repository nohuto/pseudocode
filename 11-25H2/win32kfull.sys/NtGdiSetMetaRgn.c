/*
 * XREFs of NtGdiSetMetaRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?iSetMetaRgn@DC@@QEAAHXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall NtGdiSetMetaRgn(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // edi
  DC *v4[5]; // [rsp+20h] [rbp-19h] BYREF
  _BYTE v5[32]; // [rsp+48h] [rbp+Fh] BYREF
  _BYTE v6[32]; // [rsp+68h] [rbp+2Fh] BYREF
  char v7; // [rsp+88h] [rbp+4Fh]

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v4, a1);
  v1 = 0;
  if ( v4[0] )
  {
    v3 = DC::iSetMetaRgn(v4[0]);
    if ( v7 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v4);
    }
    v4[0] = 0LL;
    v1 = v3;
  }
  else
  {
    EngSetLastError(0x57u);
    if ( v7 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v4);
    }
    v4[0] = 0LL;
  }
  PopThreadGuardedObject((__int64)v6);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v4);
  PopThreadGuardedObject((__int64)v5);
  return v1;
}
