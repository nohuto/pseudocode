/*
 * XREFs of GreGetBrushOrg
 * Callers:
 *     _DrawIconEx
 *     MNEraseBackground
 *     xxxMNDrawFullNC
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall GreGetBrushOrg(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  _QWORD v5[5]; // [rsp+20h] [rbp-19h] BYREF
  _BYTE v6[32]; // [rsp+48h] [rbp+Fh] BYREF
  _BYTE v7[32]; // [rsp+68h] [rbp+2Fh] BYREF
  char v8; // [rsp+88h] [rbp+4Fh]

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v5, a1);
  v3 = 0;
  if ( v5[0] )
  {
    *a2 = *(_QWORD *)(v5[0] + 124LL);
    if ( v8 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v5);
    }
    v5[0] = 0LL;
    v3 = 1;
  }
  else
  {
    if ( v8 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v5);
    }
    v5[0] = 0LL;
  }
  PopThreadGuardedObject((__int64)v7);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v5);
  PopThreadGuardedObject((__int64)v6);
  return v3;
}
