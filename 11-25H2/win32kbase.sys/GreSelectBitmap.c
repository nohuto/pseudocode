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

__int64 __fastcall GreSelectBitmap(HDC a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rbx
  __int64 v6; // rdi
  _BYTE v8[16]; // [rsp+20h] [rbp-29h] BYREF
  struct OBJECT *v9[5]; // [rsp+30h] [rbp-19h] BYREF
  _QWORD v10[4]; // [rsp+58h] [rbp+Fh] BYREF
  _QWORD v11[4]; // [rsp+78h] [rbp+2Fh] BYREF
  char v12; // [rsp+98h] [rbp+4Fh]

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v9, a1, a3, a4);
  v5 = 0LL;
  if ( v9[0] )
  {
    v6 = *(_QWORD *)GrepSelectBitmap((__int64)v8, (XDCOBJ *)v9, a2, 4);
    if ( v12 )
    {
      XDCOBJ::vUnlockNoNullSet(v9);
    }
    v9[0] = 0LL;
    v5 = v6;
  }
  else
  {
    if ( v12 )
    {
      XDCOBJ::vUnlockNoNullSet(v9);
    }
    v9[0] = 0LL;
  }
  PopThreadGuardedObject(v11);
  XDCOBJ::vUnlockNoNullSet(v9);
  PopThreadGuardedObject(v10);
  return v5;
}
