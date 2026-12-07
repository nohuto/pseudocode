/*
 * XREFs of ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CControlPanelEnumHandlers@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z
 *     ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z
 *     ?GetModuleMapped@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGIPEAI2I@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     ControlExtractIcon_CreateInstance
 *     IsEqualGUID
 *     SHCreateDefaultContextMenu
 */

__int64 __fastcall CControlPanelFolder::GetUIObjectOf(
        unsigned __int64 this,
        HWND a2,
        UINT a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  CControlPanelEnumHandlers *v7; // rbx
  int ModuleMapped; // edi
  const struct _IDCONTROL *v11; // r12
  __int64 v12; // r9
  CControlPanelEnumHandlers *v14; // rax
  UINT v15; // r14d
  char IsWowCPL; // al
  IID *v18; // [rsp+20h] [rbp-E0h]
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
        if ( IsEqualGUID(riid, &IID_IExtractIconA) || IsEqualGUID(riid, &IID_IExtractIconW) )
        {
          cidl = 0;
          ModuleMapped = CControlPanelFolder::GetModuleMapped(v11, 0, pszStart, v12, &cidl, v22, 0x104u);
          if ( ModuleMapped >= 0 )
          {
            if ( v22[0] || (ModuleMapped = CControlPanelFolder::GetDisplayName(v11, v22), ModuleMapped >= 0) )
            {
              v15 = cidl;
              if ( !cidl && !CControlPanelFolder::_IsRegisteredCPLApplet((CControlPanelFolder *)(this - 32), pszStart) )
              {
                v15 = -1;
              }
              LODWORD(v18) = v15;
              ModuleMapped = StringCchPrintfW(v24, 554LL, L"%s,%d,%s", pszStart, v18, v22);
              if ( ModuleMapped >= 0 )
              {
                if ( !StrChrW(pszStart, 0x2Cu) )
                {
                  IsWowCPL = CControlPanelFolder::_IsWowCPL(v11);
                  return (unsigned int)ControlExtractIcon_CreateInstance(
                                         (char *)v24,
                                         v15,
                                         IsWowCPL,
                                         (__int64)riid,
                                         (__int64)ppv);
                }
                return (unsigned int)-2147024809;
              }
            }
          }
        }
        else
        {
          if ( IsEqualGUID(riid, &IID_IContextMenu) )
          {
            pdcm.hwnd = v20;
            if ( this == 32 )
            {
              pdcm.pcmcb = 0LL;
            }
            else
            {
              pdcm.pcmcb = (IContextMenuCB *)(this + 24);
            }
            pdcm.pidlFolder = *(LPCITEMIDLIST *)(this + 72);
            pdcm.cidl = cidl;
            pdcm.apidl = (LPCITEMIDLIST *)a4;
            pdcm.psf = (IShellFolder *)(this & -(__int64)(this != 32));
            memset(&pdcm.punkAssociationInfo, 0, 24);
            *(&pdcm.cidl + 1) = 0;
            return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
          }
          if ( IsEqualGUID(riid, &IID_IDataObject) )
          {
            return (unsigned int)SHCreateDataObject(
                                   *(LPCITEMIDLIST *)(this + 72),
                                   cidl,
                                   (LPCITEMIDLIST *)a4,
                                   0LL,
                                   riid,
                                   ppv);
          }
          if ( IsEqualGUID(riid, &IID_IQueryInfo) )
          {
            ModuleMapped = CControlPanelFolder::_GetDescription(v11, pszStart);
            if ( ModuleMapped >= 0 )
            {
              return (unsigned int)CreateInfoTipFromItem2(0LL, 0LL, 0LL, (__int64)pszStart, (__int64)riid, (__int64)ppv);
            }
          }
          else if ( IsEqualGUID(riid, &IID_IEnumAssocHandlers) )
          {
            v14 = (CControlPanelEnumHandlers *)operator new(0x10uLL);
            if ( v14 )
            {
              *(_OWORD *)v14 = 0LL;
              v7 = CControlPanelEnumHandlers::CControlPanelEnumHandlers(v14);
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
