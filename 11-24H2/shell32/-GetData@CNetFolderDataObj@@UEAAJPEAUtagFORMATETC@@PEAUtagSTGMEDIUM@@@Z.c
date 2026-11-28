/*
 * XREFs of ?GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1804813E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180171D70 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ @ 0x180482038 (-_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ.c)
 */

__int64 __fastcall CNetFolderDataObj::GetData(
        CNetFolderDataObj *this,
        struct tagFORMATETC *a2,
        struct tagSTGMEDIUM *a3)
{
  struct tagSTGMEDIUM *v3; // rsi
  struct tagFORMATETC *v4; // rbx
  CNetFolderDataObj *v5; // rdi
  __int64 result; // rax

  v3 = a3;
  v4 = a2;
  v5 = this;
  if ( (a2->tymed & 1) != 0 && a2->cfFormat == 15 )
  {
    result = CNetFolderDataObj::_IsFileSystemDataObject(this);
    if ( (int)result < 0 )
      return result;
    a3 = v3;
    a2 = v4;
    this = v5;
  }
  return CFSIDLData::GetData((struct IDataObject *)this, a2, a3);
}
