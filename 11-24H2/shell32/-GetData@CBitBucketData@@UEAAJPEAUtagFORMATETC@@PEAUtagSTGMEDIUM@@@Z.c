/*
 * XREFs of ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180171CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180171D70 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180195BD0 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z @ 0x1803E0D3C (-BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z.c)
 *     DataObj_GetHIDA @ 0x1805322A8 (DataObj_GetHIDA.c)
 */

__int64 __fastcall CBitBucketData::GetData(CBitBucketData *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  unsigned int v4; // ebx
  struct _IDA *HIDA; // rax
  CBitBucket *v6; // rcx
  HBITMAP v7; // rax
  const void *v8; // rcx
  struct tagSTGMEDIUM v10; // [rsp+20h] [rbp-28h] BYREF

  v4 = -2147024809;
  if ( a2->cfFormat == word_18074260A && (a2->tymed & 1) != 0 )
  {
    memset(&v10, 0, sizeof(v10));
    HIDA = (struct _IDA *)DataObj_GetHIDA(this, &v10);
    if ( v10.hBitmap )
    {
      v7 = (HBITMAP)CBitBucket::BuildDestSpecs(v6, HIDA);
      a3->pUnkForRelease = 0LL;
      a3->hBitmap = v7;
      a3->tymed = 1;
      ReleaseStgMediumHGLOBAL(v8, &v10);
      return a3->hBitmap == 0LL ? 0x8007000E : 0;
    }
  }
  else
  {
    return (unsigned int)CFSIDLData::GetData(this, a2, a3);
  }
  return v4;
}
