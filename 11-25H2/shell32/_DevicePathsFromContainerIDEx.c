/*
 * XREFs of _DevicePathsFromContainerIDEx @ 0x18040370C
 * Callers:
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x180197A00 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803FFF20 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayH.c)
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z @ 0x1804003F0 (-GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandle.c)
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z @ 0x180403020 (-SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18006FC2C (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     DPA_Search @ 0x1800D587C (DPA_Search.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180126AB4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180227330 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall DevicePathsFromContainerIDEx(__int64 a1, __int64 a2, struct _DPA **a3)
{
  int Objects; // ebx
  __int64 v6; // rcx
  unsigned int i; // edi
  __int64 v8; // r14
  LPWSTR v9; // rcx
  LPWSTR ppwsz; // [rsp+40h] [rbp-59h] BYREF
  __int64 v12; // [rsp+48h] [rbp-51h] BYREF
  char v13; // [rsp+50h] [rbp-49h] BYREF
  _DWORD v14[3]; // [rsp+54h] [rbp-45h] BYREF
  int v15; // [rsp+60h] [rbp-39h] BYREF
  DEVPROPKEY v16; // [rsp+68h] [rbp-31h]
  int v17; // [rsp+7Ch] [rbp-1Dh]
  __int64 v18; // [rsp+80h] [rbp-19h]
  int v19; // [rsp+88h] [rbp-11h]
  int v20; // [rsp+8Ch] [rbp-Dh]
  __int64 v21; // [rsp+90h] [rbp-9h]
  int v22; // [rsp+98h] [rbp-1h]
  DEVPROPKEY v23; // [rsp+A0h] [rbp+7h]
  int v24; // [rsp+B4h] [rbp+1Bh]
  __int64 v25; // [rsp+B8h] [rbp+1Fh]
  int v26; // [rsp+C0h] [rbp+27h]
  int v27; // [rsp+C4h] [rbp+2Bh]
  char *v28; // [rsp+C8h] [rbp+2Fh]

  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(a3, 8) )
  {
    Objects = -2147024882;
LABEL_14:
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(a3);
    return (unsigned int)Objects;
  }
  v17 = 0;
  v18 = 0LL;
  v24 = 0;
  v25 = 0LL;
  v14[0] = 0;
  v12 = 0LL;
  v16 = DEVPKEY_Device_ContainerId;
  v23 = DEVPKEY_DeviceInterface_Enabled;
  v28 = &v13;
  v15 = 2;
  v22 = 2;
  v13 = -1;
  v19 = 13;
  v20 = 16;
  v21 = a1;
  v26 = 17;
  v27 = 1;
  Objects = DevGetObjects(1LL, 0LL, 0LL, 0LL, 1, &v15, v14, &v12);
  if ( Objects < 0 )
    goto LABEL_14;
  v6 = v14[0];
  for ( i = 0; i < v14[0]; ++i )
  {
    v8 = 32LL * i;
    if ( DPA_Search(*a3, *(void **)(v8 + v12 + 8), 0, (PFNDACOMPARE)DPA_StrCmpICB<unsigned short>, 0LL, 1u) == -1 )
    {
      ppwsz = 0LL;
      Objects = SHStrDupW(*(LPCWSTR *)(v8 + v12 + 8), &ppwsz);
      if ( Objects >= 0 )
      {
        Objects = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(a3, ppwsz);
        if ( Objects < 0 )
        {
          v9 = ppwsz;
        }
        else
        {
          v9 = 0LL;
          ppwsz = 0LL;
        }
        CoTaskMemFree(v9);
      }
    }
    v6 = v14[0];
  }
  DevFreeObjects(v6, v12);
  if ( Objects < 0 )
    goto LABEL_14;
  return (unsigned int)Objects;
}
