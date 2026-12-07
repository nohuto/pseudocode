/*
 * XREFs of NtGdiCreateBitmapFromDxSurface2
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?GrepCreateBitmapFromDxSurface@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@IIKKHPEAX@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall NtGdiCreateBitmapFromDxSurface2(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        int a6,
        void *a7)
{
  __int64 v10; // rbx
  __int64 BitmapFromDxSurface; // rdi
  SIZEL *v13[5]; // [rsp+48h] [rbp-31h] BYREF
  _BYTE v14[32]; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v15[32]; // [rsp+90h] [rbp+17h] BYREF
  char v16; // [rsp+B0h] [rbp+37h]

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v13, a1);
  v10 = 0LL;
  if ( v13[0] )
  {
    BitmapFromDxSurface = GrepCreateBitmapFromDxSurface(v13, a2, a3, a4, a5, a6, a7);
    if ( v16 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v13);
    }
    v13[0] = 0LL;
    v10 = BitmapFromDxSurface;
  }
  else
  {
    EngSetLastError(0x57u);
    if ( v16 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v13);
    }
    v13[0] = 0LL;
  }
  PopThreadGuardedObject((__int64)v15);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v13);
  PopThreadGuardedObject((__int64)v14);
  return v10;
}
