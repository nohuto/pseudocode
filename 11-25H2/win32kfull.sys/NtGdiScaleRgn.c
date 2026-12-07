/*
 * XREFs of NtGdiScaleRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepScaleRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall NtGdiScaleRgn(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  DC *v5[5]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v6[32]; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v7[48]; // [rsp+68h] [rbp-30h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v5, a1);
  if ( v5[0] )
  {
    v4 = GrepScaleRgn(v5, a2);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v5);
    return v4;
  }
  else
  {
    if ( v7[32] )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v5);
    }
    v5[0] = 0LL;
    PopThreadGuardedObject((__int64)v7);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v5);
    PopThreadGuardedObject((__int64)v6);
    return 0LL;
  }
}
