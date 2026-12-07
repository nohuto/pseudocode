/*
 * XREFs of GreSelectBitmap
 * Callers:
 *     CleanupGDI
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     PopThreadGuardedObject
 */

__int64 __fastcall GreSelectBitmap(HDC a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  _BYTE v6[16]; // [rsp+20h] [rbp-29h] BYREF
  struct OBJECT *v7[5]; // [rsp+30h] [rbp-19h] BYREF
  _QWORD v8[4]; // [rsp+58h] [rbp+Fh] BYREF
  _QWORD v9[4]; // [rsp+78h] [rbp+2Fh] BYREF
  char v10; // [rsp+98h] [rbp+4Fh]

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v7, a1);
  v3 = 0LL;
  if ( v7[0] )
  {
    v4 = *(_QWORD *)GrepSelectBitmap((__int64)v6, (XDCOBJ *)v7, a2, 4);
    if ( v10 )
    {
      XDCOBJ::vUnlockNoNullSet(v7);
    }
    v7[0] = 0LL;
    v3 = v4;
  }
  else
  {
    if ( v10 )
    {
      XDCOBJ::vUnlockNoNullSet(v7);
    }
    v7[0] = 0LL;
  }
  PopThreadGuardedObject(v9);
  XDCOBJ::vUnlockNoNullSet(v7);
  PopThreadGuardedObject(v8);
  return v3;
}
