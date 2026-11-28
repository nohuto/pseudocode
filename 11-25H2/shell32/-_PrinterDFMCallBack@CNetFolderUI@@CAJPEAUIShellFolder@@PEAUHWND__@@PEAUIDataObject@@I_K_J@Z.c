/*
 * XREFs of ?_PrinterDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18048DA70
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800C0BCC (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x1800C1AA4 (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     CDefFolderMenu_MergeMenu @ 0x1800CFE60 (CDefFolderMenu_MergeMenu.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x180127880 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?IsPrintShare@CNetFolderUI@@SAHPEBUIDNETRESOURCE@@@Z @ 0x18022EB5C (-IsPrintShare@CNetFolderUI@@SAHPEBUIDNETRESOURCE@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     SHInvokePrinterCommandW @ 0x18025D1E0 (SHInvokePrinterCommandW.c)
 *     ?_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18048D50C (-_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

__int64 __fastcall CNetFolderUI::_PrinterDFMCallBack(
        struct IShellFolder *a1,
        HWND a2,
        struct IDataObject *a3,
        int a4,
        unsigned __int64 a5,
        char *a6)
{
  unsigned int v6; // ebx
  struct _IDA *v8; // rbp
  BOOL fModal; // r14d
  UINT v10; // edi
  UINT v11; // esi
  const struct IDNETRESOURCE *IDListPtr; // rax
  const struct IDNETRESOURCE *v13; // rcx
  struct _IDA *v15; // [rsp+30h] [rbp-268h] BYREF
  struct tagSTGMEDIUM v16; // [rsp+38h] [rbp-260h] BYREF
  WCHAR Buf1[264]; // [rsp+50h] [rbp-248h] BYREF

  v6 = 0;
  switch ( a4 )
  {
    case 1:
      return 1;
    case 2:
      v6 = 1;
      if ( a5 != 25 && a5 != 15 )
        return v6;
      v15 = 0LL;
      memset(&v16, 0, sizeof(v16));
      if ( SHGetItemArrayFromDataObj(a3, &v16, &v15) < 0 )
        return v6;
      v8 = v15;
      fModal = 0;
      if ( a5 == 25 )
      {
        v10 = 5;
      }
      else
      {
        v10 = 2;
        if ( v15->cidl > 1 )
        {
          v11 = 0;
          fModal = 1;
          do
          {
LABEL_24:
            IDListPtr = IDA_GetIDListPtr(v8, v11);
            if ( CNetFolderUI::IsPrintShare(IDListPtr) )
            {
              CNetFolderUI::_CopyResName(v13, Buf1);
              SHInvokePrinterCommandW(a2, v10, Buf1, 0LL, fModal);
            }
            ++v11;
          }
          while ( v11 < v8->cidl );
          return v6;
        }
      }
      v11 = 0;
      if ( !v15->cidl )
        return v6;
      goto LABEL_24;
    case 5:
      goto LABEL_14;
    case 9:
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)a1,
                             a4,
                             (CHAR *)a5,
                             a6,
                             (const struct ICIVERBTOIDMAP *)&off_180658A80);
  }
  if ( a4 != 10 )
  {
    if ( a4 != 11 )
    {
      if ( a4 != 13 )
      {
        if ( (unsigned int)(a4 - 15) >= 2 )
          return (unsigned int)-2147467263;
        goto LABEL_14;
      }
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)a1,
                             a4,
                             (CHAR *)a5,
                             a6,
                             (const struct ICIVERBTOIDMAP *)&off_180658A80);
    }
LABEL_14:
    v6 = HandleStandardDFM((HINSTANCE)a1, a4, (CHAR *)a5, a6, (const struct ICIVERBTOIDMAP *)&off_180658A80);
    if ( v6 != 1 )
      return v6;
    if ( (unsigned __int16)a5 != 65531 && (unsigned __int16)a5 != 65532 )
      return (unsigned int)-2147467259;
    return 1;
  }
  if ( a3 )
  {
    CDefFolderMenu_MergeMenu(g_hinst, 0xE9u, 0, (__int64)a6);
    if ( (a5 & 0x20) == 0 )
      SetMenuDefaultItem(*(HMENU *)a6, 0, 0x400u);
  }
  return v6;
}
