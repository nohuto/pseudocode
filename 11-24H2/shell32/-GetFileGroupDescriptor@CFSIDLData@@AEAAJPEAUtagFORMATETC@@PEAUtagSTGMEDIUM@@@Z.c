/*
 * XREFs of ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1805A8920
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180171D70 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1801722E0 (-GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z @ 0x1805A7430 (-SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z.c)
 *     ?CreateFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x1805A7B44 (-CreateFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 */

__int64 __fastcall CFSIDLData::GetFileGroupDescriptor(
        CFSIDLData *this,
        struct tagFORMATETC *a2,
        struct tagSTGMEDIUM *a3)
{
  int Data; // ebx
  IUnknown *pUnkForRelease; // xmm1_8
  struct tagSTGMEDIUM v9; // [rsp+28h] [rbp-40h] BYREF

  memset(&v9, 0, sizeof(v9));
  Data = CIDLDataObj::GetData(this, a2, &v9);
  if ( Data >= 0
    || (Data = CFSIDLData::CreateFileGroupDescriptor(this, &v9), Data >= 0)
    && ((int)CIDLDataObj::SetData((STGMEDIUM *)this, a2, &v9, 1u) < 0
     || (Data = CIDLDataObj::GetData(this, a2, &v9), Data >= 0)) )
  {
    pUnkForRelease = v9.pUnkForRelease;
    *(_OWORD *)&a3->tymed = *(_OWORD *)&v9.tymed;
    a3->pUnkForRelease = pUnkForRelease;
  }
  return (unsigned int)Data;
}
