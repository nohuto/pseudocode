/*
 * XREFs of ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z @ 0x1804042F8
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803FFF20 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayH.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18006FC2C (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     DPA_Search @ 0x1800D587C (DPA_Search.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180126AB4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180227330 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoplayDeviceEventHandlerInfo::_RepackageEventHandlerListAsDPA(
        __int64 a1,
        HDPA *a2,
        __int64 a3,
        unsigned int a4,
        int a5)
{
  int appended; // edi
  __int64 v9; // rsi
  const WCHAR *v10; // rcx
  LPWSTR v11; // rbx
  int v12; // eax
  LPWSTR v13; // rcx
  LPWSTR ppwsz; // [rsp+30h] [rbp-38h] BYREF

  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(a2, a4) )
  {
    appended = 0;
    v9 = 0LL;
    while ( 1 )
    {
      if ( (unsigned int)v9 >= a4 )
        return (unsigned int)appended;
      v10 = *(const WCHAR **)(a3 + 8 * v9);
      ppwsz = 0LL;
      appended = SHStrDupW(v10, &ppwsz);
      if ( appended >= 0 )
        break;
LABEL_13:
      v9 = (unsigned int)(v9 + 1);
      if ( appended < 0 )
        goto LABEL_16;
    }
    if ( a5 )
    {
      if ( DPA_Search(*a2, ppwsz, 0, (PFNDACOMPARE)DPA_StrCmpICB<unsigned short>, 0LL, 1u) == -1 )
      {
        v11 = ppwsz;
        appended = -2147024882;
        v12 = DPA_Search(*a2, ppwsz, 0, (PFNDACOMPARE)DPA_StrCmpICB<unsigned short>, 0LL, 5u);
        if ( DPA_InsertPtr(*a2, v12, v11) != -1 )
        {
          v13 = 0LL;
          ppwsz = 0LL;
          appended = 0;
LABEL_12:
          CoTaskMemFree(v13);
          goto LABEL_13;
        }
      }
    }
    else
    {
      appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(a2, ppwsz);
      if ( appended >= 0 )
      {
        v13 = 0LL;
        ppwsz = 0LL;
        goto LABEL_12;
      }
    }
    v13 = ppwsz;
    goto LABEL_12;
  }
  appended = -2147467259;
LABEL_16:
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(a2);
  return (unsigned int)appended;
}
