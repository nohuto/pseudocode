/*
 * XREFs of ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803B1B30
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     SHCreateDefaultContextMenu @ 0x180073460 (SHCreateDefaultContextMenu.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0CControlPanelEnumHandlers@@QEAA@XZ @ 0x1803B0488 (--0CControlPanelEnumHandlers@@QEAA@XZ.c)
 *     ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1803B1210 (-GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?GetModuleMapped@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGIPEAI2I@Z @ 0x1803B1638 (-GetModuleMapped@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGIPEAI2I@Z.c)
 *     ?_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1803B3080 (-_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x1803B413C (-_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z.c)
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803B4230 (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z @ 0x1803B4388 (-_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z.c)
 *     ControlExtractIcon_CreateInstance @ 0x1804A0E94 (ControlExtractIcon_CreateInstance.c)
 */

__int64 __fastcall CControlPanelFolder::GetUIObjectOf(
        unsigned __int64 this,
        HWND a2,
        UINT a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        const struct _GUID *rguid1,
        unsigned int *a6,
        void **ppv)
{
  CControlPanelEnumHandlers *v7; // rbx
  int ModuleMapped; // edi
  const struct _IDCONTROL *v11; // r12
  __int64 v12; // r9
  unsigned int v14; // r8d
  CControlPanelEnumHandlers *v15; // rax
  UINT v16; // r14d
  IID *riid; // [rsp+20h] [rbp-E0h]
  UINT cidl; // [rsp+40h] [rbp-C0h] BYREF
  HWND v20; // [rsp+48h] [rbp-B8h]
  DEFCONTEXTMENU pdcm; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v22[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszStart[512]; // [rsp+2B0h] [rbp+1B0h] BYREF
  unsigned __int16 v24[560]; // [rsp+6B0h] [rbp+5B0h] BYREF

  v7 = 0LL;
  cidl = a3;
  v20 = a2;
  ModuleMapped = -2147024809;
  *ppv = 0LL;
  if ( a3 )
  {
    if ( a4 )
    {
      v11 = CControlPanelFolder::_IsValid(*a4);
      if ( v11 )
      {
        if ( IsEqualGUID(rguid1, &IID_IExtractIconA) || IsEqualGUID(rguid1, &IID_IExtractIconW) )
        {
          cidl = 0;
          ModuleMapped = CControlPanelFolder::GetModuleMapped(v11, 0, pszStart, v12, &cidl, v22, 0x104u);
          if ( ModuleMapped >= 0 )
          {
            if ( v22[0] || (ModuleMapped = CControlPanelFolder::GetDisplayName(v11, v22), ModuleMapped >= 0) )
            {
              v16 = cidl;
              if ( !cidl && !CControlPanelFolder::_IsRegisteredCPLApplet((CControlPanelFolder *)(this - 32), pszStart) )
                v16 = -1;
              LODWORD(riid) = v16;
              ModuleMapped = StringCchPrintfW(v24, 554LL, L"%s,%d,%s", pszStart, riid, v22);
              if ( ModuleMapped >= 0 )
              {
                if ( !StrChrW(pszStart, 0x2Cu) )
                {
                  CControlPanelFolder::_IsWowCPL(v11);
                  return (unsigned int)ControlExtractIcon_CreateInstance(v24, (__int64)ppv);
                }
                return (unsigned int)-2147024809;
              }
            }
          }
        }
        else
        {
          if ( IsEqualGUID(rguid1, &IID_IContextMenu) )
          {
            pdcm.hwnd = v20;
            if ( this == 32 )
              pdcm.pcmcb = 0LL;
            else
              pdcm.pcmcb = (IContextMenuCB *)(this + 24);
            pdcm.pidlFolder = *(LPCITEMIDLIST *)(this + 72);
            pdcm.cidl = cidl;
            pdcm.apidl = (LPCITEMIDLIST *)a4;
            pdcm.psf = (IShellFolder *)(this & -(__int64)(this != 32));
            memset(&pdcm.punkAssociationInfo, 0, 24);
            *(&pdcm.cidl + 1) = 0;
            return (unsigned int)SHCreateDefaultContextMenu(&pdcm, rguid1, ppv);
          }
          if ( IsEqualGUID(rguid1, &IID_IDataObject) )
            return (unsigned int)SHCreateDataObject(
                                   *(LPCITEMIDLIST *)(this + 72),
                                   cidl,
                                   (LPCITEMIDLIST *)a4,
                                   0LL,
                                   rguid1,
                                   ppv);
          if ( IsEqualGUID(rguid1, &IID_IQueryInfo) )
          {
            ModuleMapped = CControlPanelFolder::_GetDescription(v11, pszStart, v14);
            if ( ModuleMapped >= 0 )
              return (unsigned int)CreateInfoTipFromItem2(0LL, 0LL, 0LL, pszStart, rguid1, ppv);
          }
          else if ( IsEqualGUID(rguid1, &IID_IEnumAssocHandlers) )
          {
            v15 = (CControlPanelEnumHandlers *)operator new(0x10uLL);
            if ( v15 )
            {
              *(_OWORD *)v15 = 0LL;
              v7 = CControlPanelEnumHandlers::CControlPanelEnumHandlers(v15);
            }
            *ppv = v7;
            return v7 == 0LL ? 0x8007000E : 0;
          }
          else
          {
            return (unsigned int)-2147467262;
          }
        }
      }
    }
  }
  return (unsigned int)ModuleMapped;
}
