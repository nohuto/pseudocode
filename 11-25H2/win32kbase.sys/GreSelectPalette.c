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

HPALETTE __fastcall GreSelectPalette(HDC a1, _ERESOURCE *a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // edi
  HPALETTE v6; // rbx
  __int64 v7; // r9
  struct OBJECT *v9[5]; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v10[4]; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v11[4]; // [rsp+68h] [rbp-30h] BYREF
  char v12; // [rsp+88h] [rbp-10h]

  v5 = a3;
  v6 = 0LL;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v9, a1, a3, a4);
  if ( v9[0] )
  {
    v6 = GrepSelectPalette((struct XDCOBJ *)v9, a2, v5, v7);
  }
  if ( v12 )
  {
    XDCOBJ::vUnlockNoNullSet(v9);
  }
  v9[0] = 0LL;
  PopThreadGuardedObject(v11);
  XDCOBJ::vUnlockNoNullSet(v9);
  PopThreadGuardedObject(v10);
  return v6;
}
