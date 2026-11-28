/*
 * XREFs of ?_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ @ 0x18048D7A8
 * Callers:
 *     ?GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18048CB50 (-GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?QueryGetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@@Z @ 0x18048D290 (-QueryGetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800C0BCC (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18018F300 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?IsValidID@CNetFolderUI@@SAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180199D18 (-IsValidID@CNetFolderUI@@SAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

int __fastcall CNetFolderDataObj::_IsFileSystemDataObject(struct IDataObject *this)
{
  int result; // eax
  const struct _ITEMIDLIST_RELATIVE *v2; // rcx
  const struct IDNETRESOURCE *v3; // rax
  const void *v4; // rcx
  int v5; // ebx
  struct _IDA *v6; // [rsp+20h] [rbp-38h] BYREF
  struct tagSTGMEDIUM v7; // [rsp+28h] [rbp-30h] BYREF

  v6 = 0LL;
  memset(&v7, 0, sizeof(v7));
  result = SHGetItemArrayFromDataObj(this, &v7, &v6);
  if ( result >= 0 )
  {
    v2 = 0LL;
    if ( v6 && v6->cidl )
      v2 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v6 + v6[1].cidl);
    v3 = CNetFolderUI::IsValidID(v2);
    if ( !v3 || *((char *)v3 + 2) >= 0 || (v5 = 1, *((_BYTE *)v3 + 3) != 1) )
      v5 = 0;
    ReleaseStgMediumHGLOBAL(v4, &v7);
    return v5 == 0 ? 0x80004005 : 0;
  }
  return result;
}
