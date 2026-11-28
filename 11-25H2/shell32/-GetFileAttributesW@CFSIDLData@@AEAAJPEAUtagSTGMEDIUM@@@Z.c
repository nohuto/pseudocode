/*
 * XREFs of ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x1805BE154
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18016A220 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x1805BEAE0 (-QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18016AAA0 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?FreeVariantArray@@YAXPEAPEAUtagVARIANT@@I@Z @ 0x1805BDFC0 (-FreeVariantArray@@YAXPEAPEAUtagVARIANT@@I@Z.c)
 *     ?PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEAI@Z @ 0x1805BE920 (-PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEA.c)
 */

__int64 __fastcall CFSIDLData::GetFileAttributesW(struct IDataObject *this, struct tagSTGMEDIUM *a2)
{
  __int64 v3; // rdx
  void *v4; // rcx
  int v5; // esi
  unsigned int v6; // edi
  __int64 v7; // rax
  HBITMAP v8; // rbx
  VARIANT *v9; // r15
  _DWORD *v10; // r12
  __int64 v11; // r13
  VARIANT *varIn; // [rsp+20h] [rbp-20h] BYREF
  ULONG pulRet[2]; // [rsp+28h] [rbp-18h] BYREF

  varIn = 0LL;
  pulRet[0] = 0;
  v5 = PropVariantArrayFromDataObject(this, &PKEY_FileAttributes, &varIn, pulRet);
  if ( v5 >= 0 )
  {
    v6 = pulRet[0];
    if ( a2 )
    {
      v7 = pulRet[0] - 1;
      *(_QWORD *)pulRet = 0LL;
      v5 = CTGlobalAllocPolicy::Alloc(v4, v3, 4 * v7 + 16, (void **)pulRet);
      if ( v5 >= 0 )
      {
        v8 = *(HBITMAP *)pulRet;
        **(_DWORD **)pulRet = v6;
        *((_DWORD *)v8 + 2) = -1;
        if ( v6 )
        {
          v9 = varIn;
          v10 = v8 + 3;
          v11 = v6;
          do
          {
            pulRet[0] = 0;
            VariantToUInt32(v9++, pulRet);
            *v10++ = pulRet[0];
            *((_DWORD *)v8 + 1) |= pulRet[0];
            *((_DWORD *)v8 + 2) &= pulRet[0];
            --v11;
          }
          while ( v11 );
        }
        a2->tymed = 1;
        a2->hBitmap = v8;
      }
    }
    FreeVariantArray((HLOCAL *)&varIn, v6);
  }
  return (unsigned int)v5;
}
