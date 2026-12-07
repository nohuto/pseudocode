/*
 * XREFs of ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 * Callees:
 *     ?CreateFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z
 *     ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 *     ?SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z
 *     __security_check_cookie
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
