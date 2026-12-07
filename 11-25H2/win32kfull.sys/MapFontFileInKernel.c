/*
 * XREFs of ?MapFontFileInKernel@@YA_NPEAXPEAPEAX@Z
 * Callers:
 *     ?pchTranslate@RFONTOBJ@@QEAAPEADPEBD@Z
 *     NtGdiGetFontFileData
 * Callees:
 *     ?Map@MapViewOfSectionObj@Gre@@QEAA_NPEAXW4MapKind@12@_K@Z
 *     ?vClosePrintKView@@YAXXZ
 */

char __fastcall MapFontFileInKernel(__int64 a1, void **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  char v6; // bl
  void *v7; // rax
  int v8; // ecx
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h]
  __int128 v12; // [rsp+40h] [rbp-20h]
  __int64 v13; // [rsp+50h] [rbp-10h]
  int v14; // [rsp+58h] [rbp-8h]
  __int64 v15; // [rsp+78h] [rbp+18h] BYREF

  *a2 = 0LL;
  v13 = 0LL;
  v15 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v14 = 5;
  v12 = 0LL;
  v6 = Gre::MapViewOfSectionObj::Map((__int64)&v10, a1, 3LL, 0LL, (__int64)&v15);
  if ( v6 || (vClosePrintKView(v5, v4), (v6 = Gre::MapViewOfSectionObj::Map((__int64)&v10, a1, 3LL, 0LL)) != 0) )
  {
    v7 = (void *)v12;
    v8 = 5;
    v12 = 0uLL;
    v10 = 0LL;
    v11 = 0LL;
    v13 = 0LL;
    v14 = 5;
    *a2 = v7;
  }
  else
  {
    v8 = v14;
  }
  if ( v8 != 5 )
  {
    Gre::MapViewOfSectionObj::Unmap((__int64)&v10);
  }
  return v6;
}
