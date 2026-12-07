/*
 * XREFs of NtGdiMirrorWindowOrg
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?MirrorWindowOrg@DC@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall NtGdiMirrorWindowOrg(__int64 a1)
{
  unsigned int v1; // ebx
  DC *v3[5]; // [rsp+20h] [rbp-19h] BYREF
  _BYTE v4[32]; // [rsp+48h] [rbp+Fh] BYREF
  _BYTE v5[32]; // [rsp+68h] [rbp+2Fh] BYREF
  char v6; // [rsp+88h] [rbp+4Fh]

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v3, a1);
  v1 = 0;
  if ( v3[0] )
  {
    DC::MirrorWindowOrg(v3[0]);
    if ( v6 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v3);
    }
    v3[0] = 0LL;
    v1 = 1;
  }
  else
  {
    if ( v6 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v3);
    }
    v3[0] = 0LL;
  }
  PopThreadGuardedObject((__int64)v5);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v3);
  PopThreadGuardedObject((__int64)v4);
  return v1;
}
