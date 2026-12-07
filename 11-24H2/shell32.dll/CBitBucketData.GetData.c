/*
 * XREFs of ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z
 *     __security_check_cookie
 *     DataObj_GetHIDA
 */

__int64 __fastcall CBitBucketData::GetData(struct IDataObject *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  unsigned int v4; // ebx
  struct _IDA *HIDA; // rax
  CBitBucket *v6; // rcx
  unsigned __int16 *v7; // rax
  const void *v8; // rcx
  struct tagSTGMEDIUM v10; // [rsp+20h] [rbp-28h] BYREF

  v4 = -2147024809;
  if ( a2->cfFormat == word_18074260A && (a2->tymed & 1) != 0 )
  {
    memset(&v10, 0, sizeof(v10));
    HIDA = DataObj_GetHIDA(this, &v10);
    if ( v10.hBitmap )
    {
      v7 = CBitBucket::BuildDestSpecs(v6, HIDA);
      a3->pUnkForRelease = 0LL;
      a3->hBitmap = (HBITMAP)v7;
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
