/*
 * XREFs of ?_ItemDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18048D850
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800C0BCC (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x1800C1AA4 (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     CDefFolderMenu_MergeMenu @ 0x1800CFE60 (CDefFolderMenu_MergeMenu.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x180127880 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18018F300 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _StartNetConnectDisconnectDialog @ 0x180317620 (_StartNetConnectDisconnectDialog.c)
 *     ?_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18048D50C (-_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

__int64 __fastcall CNetFolderUI::_ItemDFMCallBack(
        IShellFolder *psf,
        __int64 hwnd,
        IDataObject *pdtobj,
        int uMsg,
        CHAR *wParam,
        LPARAM lParam)
{
  unsigned int v6; // ebx
  char *v9; // rcx
  struct _IDA *v10; // rsi
  UINT i; // edi
  const struct _ITEMIDLIST_RELATIVE *IDListPtr; // rax
  unsigned __int16 *v13; // rax
  void *v14; // rcx
  int v15; // r14d
  struct _IDA *v17; // [rsp+30h] [rbp-D0h] BYREF
  struct tagSTGMEDIUM v18; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v19[264]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = 0;
  if ( uMsg != 1 )
  {
    if ( uMsg == 5 || uMsg == 9 || uMsg == 11 )
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)psf,
                             uMsg,
                             wParam,
                             (char *)lParam,
                             (const struct ICIVERBTOIDMAP *)&off_180658A20);
    if ( uMsg != 12 )
    {
      if ( uMsg != 13 && (unsigned int)(uMsg - 15) >= 2 )
        return (unsigned int)-2147467263;
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)psf,
                             uMsg,
                             wParam,
                             (char *)lParam,
                             (const struct ICIVERBTOIDMAP *)&off_180658A20);
    }
    if ( wParam != (CHAR *)14 )
      return 1;
    v17 = 0LL;
    memset(&v18, 0, sizeof(v18));
    if ( SHGetItemArrayFromDataObj(pdtobj, &v18, &v17) < 0 )
      return v6;
    v10 = v17;
    for ( i = 0; i < v10->cidl; ++i )
    {
      IDListPtr = IDA_GetIDListPtr(v10, i);
      if ( *((char *)IDListPtr + 2) < 0 )
      {
        v13 = CNetFolderUI::_CopyResName(IDListPtr, v19);
        LOBYTE(v14) = 1;
        StartNetConnectDisconnectDialog(v14, hwnd, 1, (char *)v13);
      }
    }
LABEL_26:
    ReleaseStgMediumHGLOBAL(v9, &v18);
    return v6;
  }
  if ( pdtobj )
  {
    v15 = *(_DWORD *)(lParam + 12);
    CDefFolderMenu_MergeMenu(g_hinst, 0xE8u, 0, lParam);
    v17 = 0LL;
    memset(&v18, 0, sizeof(v18));
    if ( SHGetItemArrayFromDataObj(pdtobj, &v18, &v17) >= 0 )
    {
      if ( v17 )
      {
        if ( v17->cidl )
        {
          v9 = (char *)v17 + v17[1].cidl;
          if ( v9 )
          {
            if ( v9[2] < 0 && !SHRestricted(REST_NONETCONNECTDISCONNECT) )
              EnableMenuItem(*(HMENU *)lParam, v15 + 14, 8u);
          }
        }
      }
      goto LABEL_26;
    }
  }
  return v6;
}
