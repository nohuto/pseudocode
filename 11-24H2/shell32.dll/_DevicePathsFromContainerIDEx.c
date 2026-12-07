/*
 * XREFs of _DevicePathsFromContainerIDEx
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ
 *     __security_check_cookie
 *     DPA_Search
 */

__int64 __fastcall DevicePathsFromContainerIDEx(__int64 a1, __int64 a2, struct _DPA **a3)
{
  int Objects; // ebx
  __int64 v6; // rcx
  unsigned int i; // edi
  __int64 v8; // r14
  LPWSTR v9; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-79h]
  LPWSTR ppwsz; // [rsp+40h] [rbp-59h] BYREF
  __int64 v13; // [rsp+48h] [rbp-51h] BYREF
  char v14; // [rsp+50h] [rbp-49h] BYREF
  _DWORD v15[3]; // [rsp+54h] [rbp-45h] BYREF
  int v16; // [rsp+60h] [rbp-39h] BYREF
  DEVPROPKEY v17; // [rsp+68h] [rbp-31h]
  int v18; // [rsp+7Ch] [rbp-1Dh]
  __int64 v19; // [rsp+80h] [rbp-19h]
  int v20; // [rsp+88h] [rbp-11h]
  int v21; // [rsp+8Ch] [rbp-Dh]
  __int64 v22; // [rsp+90h] [rbp-9h]
  int v23; // [rsp+98h] [rbp-1h]
  DEVPROPKEY v24; // [rsp+A0h] [rbp+7h]
  int v25; // [rsp+B4h] [rbp+1Bh]
  __int64 v26; // [rsp+B8h] [rbp+1Fh]
  int v27; // [rsp+C0h] [rbp+27h]
  int v28; // [rsp+C4h] [rbp+2Bh]
  char *v29; // [rsp+C8h] [rbp+2Fh]

  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(a3, 8) )
  {
    Objects = -2147024882;
LABEL_14:
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(a3);
    return (unsigned int)Objects;
  }
  v18 = 0;
  v19 = 0LL;
  v25 = 0;
  v26 = 0LL;
  v15[0] = 0;
  v13 = 0LL;
  v17 = DEVPKEY_Device_ContainerId;
  v24 = DEVPKEY_DeviceInterface_Enabled;
  v29 = &v14;
  v16 = 2;
  v23 = 2;
  LODWORD(lParam) = 1;
  v14 = -1;
  v20 = 13;
  v21 = 16;
  v22 = a1;
  v27 = 17;
  v28 = 1;
  Objects = DevGetObjects(1LL, 0LL, 0LL, 0LL, lParam, (__int64)&v16, (__int64)v15, (__int64)&v13);
  if ( Objects < 0 )
  {
    goto LABEL_14;
  }
  v6 = v15[0];
  for ( i = 0; i < v15[0]; ++i )
  {
    v8 = 32LL * i;
    if ( DPA_Search(*a3, *(void **)(v8 + v13 + 8), 0, (PFNDACOMPARE)DPA_StrCmpICB<unsigned short>, 0LL, 1u) == -1 )
    {
      ppwsz = 0LL;
      Objects = SHStrDupW(*(LPCWSTR *)(v8 + v13 + 8), &ppwsz);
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
    v6 = v15[0];
  }
  DevFreeObjects(v6, v13);
  if ( Objects < 0 )
  {
    goto LABEL_14;
  }
  return (unsigned int)Objects;
}
