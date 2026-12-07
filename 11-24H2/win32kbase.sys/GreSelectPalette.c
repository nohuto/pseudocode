/*
 * XREFs of GreSelectPalette
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?GrepSelectPalette@@YAPEAUHPALETTE__@@AEAVXDCOBJ@@PEAU1@H@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     PopThreadGuardedObject
 */

HPALETTE __fastcall GreSelectPalette(HDC a1, _ERESOURCE *a2, int a3)
{
  HPALETTE v5; // rbx
  struct OBJECT *v7[5]; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v8[4]; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v9[4]; // [rsp+68h] [rbp-30h] BYREF
  char v10; // [rsp+88h] [rbp-10h]

  v5 = 0LL;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v7, a1);
  if ( v7[0] )
  {
    v5 = GrepSelectPalette((struct XDCOBJ *)v7, a2, a3);
  }
  if ( v10 )
  {
    XDCOBJ::vUnlockNoNullSet(v7);
  }
  v7[0] = 0LL;
  PopThreadGuardedObject(v9);
  XDCOBJ::vUnlockNoNullSet(v7);
  PopThreadGuardedObject(v8);
  return v5;
}
