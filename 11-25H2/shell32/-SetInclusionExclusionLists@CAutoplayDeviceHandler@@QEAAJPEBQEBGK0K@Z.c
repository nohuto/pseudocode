/*
 * XREFs of ?SetInclusionExclusionLists@CAutoplayDeviceHandler@@QEAAJPEBQEBGK0K@Z @ 0x18040344C
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803FFF20 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayH.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18006FC2C (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180126AB4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180227330 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::SetInclusionExclusionLists(
        struct _DPA **this,
        const unsigned __int16 *const *a2,
        unsigned int a3,
        const unsigned __int16 *const *a4,
        unsigned int a5)
{
  HDPA *v5; // rsi
  struct _DPA **v7; // r14
  __int64 v10; // rdi
  const WCHAR *v11; // rcx
  int appended; // ebx
  LPWSTR v13; // rcx
  __int64 v14; // rdi
  const WCHAR *v15; // rcx
  LPWSTR v16; // rcx
  LPWSTR ppwsz; // [rsp+20h] [rbp-48h] BYREF

  v5 = this + 74;
  v7 = this + 75;
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(this + 74);
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v7);
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v7, a5) )
    return (unsigned int)-2147024882;
  v10 = 0LL;
  while ( (unsigned int)v10 < a5 )
  {
    v11 = a4[v10];
    ppwsz = 0LL;
    appended = SHStrDupW(v11, &ppwsz);
    if ( appended >= 0 )
    {
      appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(v7, ppwsz);
      if ( appended < 0 )
      {
        v13 = ppwsz;
      }
      else
      {
        v13 = 0LL;
        ppwsz = 0LL;
      }
      CoTaskMemFree(v13);
    }
    v10 = (unsigned int)(v10 + 1);
    if ( appended < 0 )
      return (unsigned int)appended;
  }
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v5, a3) )
  {
    appended = 0;
    v14 = 0LL;
    do
    {
      if ( (unsigned int)v14 >= a3 )
        break;
      v15 = a2[v14];
      ppwsz = 0LL;
      appended = SHStrDupW(v15, &ppwsz);
      if ( appended >= 0 )
      {
        appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(v5, ppwsz);
        if ( appended < 0 )
        {
          v16 = ppwsz;
        }
        else
        {
          v16 = 0LL;
          ppwsz = 0LL;
        }
        CoTaskMemFree(v16);
      }
      v14 = (unsigned int)(v14 + 1);
    }
    while ( appended >= 0 );
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)appended;
}
