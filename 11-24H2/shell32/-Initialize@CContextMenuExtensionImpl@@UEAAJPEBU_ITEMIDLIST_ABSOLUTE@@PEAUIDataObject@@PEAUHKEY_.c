/*
 * XREFs of ?Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18026DD90
 * Callers:
 *     ?Initialize@COpenSearchContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180515700 (-Initialize@COpenSearchContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@.c)
 *     ?Initialize@CLibraryFolderContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180516320 (-Initialize@CLibraryFolderContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?Initialize@CLibraryPropSheetItemContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180518AA0 (-Initialize@CLibraryPropSheetItemContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PE.c)
 * Callees:
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800E896C (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z @ 0x18017F558 (-IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180195BD0 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CContextMenuExtensionImpl::Initialize(
        LPVOID *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  unsigned int v5; // ebx
  const void *v6; // rcx
  struct _IDA *v7; // rdi
  struct _ITEMIDLIST_ABSOLUTE *v8; // rax
  struct _IDA *v10; // [rsp+20h] [rbp-38h] BYREF
  struct tagSTGMEDIUM v11; // [rsp+28h] [rbp-30h] BYREF

  v10 = 0LL;
  v5 = 1;
  memset(&v11, 0, sizeof(v11));
  if ( a3 && SHGetItemArrayFromDataObj(a3, &v11, &v10) >= 0 )
  {
    v7 = v10;
    if ( v10->cidl == 1 )
    {
      CoTaskMemFree(this[5]);
      v8 = IDA_ILClone(v7, 0);
      this[5] = v8;
      v5 = v8 == 0LL ? 0x8007000E : 0;
    }
    ReleaseStgMediumHGLOBAL(v6, &v11);
  }
  return v5;
}
