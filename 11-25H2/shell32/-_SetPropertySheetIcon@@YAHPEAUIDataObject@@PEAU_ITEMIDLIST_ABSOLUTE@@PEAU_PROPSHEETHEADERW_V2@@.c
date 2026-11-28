/*
 * XREFs of ?_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x1803160BC
 * Callers:
 *     SHOpenPropSheetW @ 0x180316540 (SHOpenPropSheetW.c)
 * Callees:
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800C0BCC (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18018F300 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall _SetPropertySheetIcon(struct IDataObject *a1, const WCHAR *a2, struct _PROPSHEETHEADERW_V2 *a3)
{
  unsigned int v5; // edi
  const void *v6; // rcx
  HICON hIcon; // rax
  struct _IDA *v9; // [rsp+30h] [rbp-308h] BYREF
  SHFILEINFOW psfi; // [rsp+40h] [rbp-2F8h] BYREF
  struct tagSTGMEDIUM v11; // [rsp+300h] [rbp-38h] BYREF

  v5 = 0;
  v9 = 0LL;
  memset(&v11, 0, sizeof(v11));
  if ( SHGetItemArrayFromDataObj(a1, &v11, &v9) >= 0 )
  {
    if ( v9->cidl == 1 )
    {
      memset_0(&psfi, 0, sizeof(psfi));
      SHGetFileInfoW(a2, 0, &psfi, 0x2B8u, 0x328u);
      hIcon = psfi.hIcon;
      if ( !psfi.hIcon )
      {
LABEL_7:
        ReleaseStgMediumHGLOBAL(v6, &v11);
        return v5;
      }
      a3->dwFlags |= 2u;
      a3->hIcon = hIcon;
    }
    else
    {
      a3->dwFlags |= 4u;
      a3->hIcon = (HICON)133;
    }
    v5 = 1;
    goto LABEL_7;
  }
  return v5;
}
