/*
 * XREFs of ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CControlPanelEnumHandlers@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_GetItemIcon@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetItemInfotip@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGI@Z
 *     __security_check_cookie
 *     IsEqualGUID
 *     SHCreateDefaultContextMenu
 */

int __fastcall CTasksFolder::GetUIObjectOf(
        CTasksFolder *this,
        HWND a2,
        UINT a3,
        const struct _ITEMID_CHILD *const *a4,
        struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  CControlPanelEnumHandlers *v8; // rbx
  int result; // eax
  HWND v10; // r8
  CTasksFolder *v11; // r10
  const struct _ITEMID_CHILD **v12; // r11
  HWND v13; // r8
  __int64 v14; // r10
  LPCITEMIDLIST *v15; // r11
  __int64 v16; // r10
  LPCITEMIDLIST *v17; // r11
  ITEMIDLIST **v18; // r9
  CTasksFolder *v19; // r10
  CControlPanelEnumHandlers *v20; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v22[1024]; // [rsp+80h] [rbp-80h] BYREF

  v8 = 0LL;
  result = -2147024809;
  *ppv = 0LL;
  if ( a3 && a4 )
  {
    if ( IsEqualGUID(riid, &IID_IExtractIconW) )
    {
      return CTasksFolder::_GetItemIcon(v11, *v12, v10, riid, ppv);
    }
    else if ( IsEqualGUID(riid, &IID_IContextMenu) )
    {
      pdcm.hwnd = v13;
      if ( v14 )
      {
        pdcm.pcmcb = (IContextMenuCB *)(v14 + 16);
      }
      else
      {
        pdcm.pcmcb = 0LL;
      }
      pdcm.pidlFolder = *(LPCITEMIDLIST *)(v14 + 88);
      pdcm.psf = (IShellFolder *)v14;
      *(&pdcm.cidl + 1) = 0;
      pdcm.cidl = a3;
      pdcm.apidl = v15;
      memset(&pdcm.punkAssociationInfo, 0, 24);
      return SHCreateDefaultContextMenu(&pdcm, riid, ppv);
    }
    else if ( IsEqualGUID(riid, &IID_IDataObject) )
    {
      return SHCreateDataObject(*(LPCITEMIDLIST *)(v16 + 88), a3, v17, 0LL, riid, ppv);
    }
    else if ( IsEqualGUID(riid, &IID_IQueryInfo) )
    {
      result = CTasksFolder::_GetItemInfotip(v19, *v18, v22);
      if ( result >= 0 )
      {
        return CreateInfoTipFromItem2(0LL, 0LL, 0LL, (__int64)v22, (__int64)riid, (__int64)ppv);
      }
    }
    else if ( IsEqualGUID(riid, &IID_IEnumAssocHandlers) )
    {
      v20 = (CControlPanelEnumHandlers *)operator new(0x10uLL);
      if ( v20 )
      {
        *(_OWORD *)v20 = 0LL;
        v8 = CControlPanelEnumHandlers::CControlPanelEnumHandlers(v20);
      }
      *ppv = v8;
      return v8 == 0LL ? 0x8007000E : 0;
    }
    else
    {
      return -2147467262;
    }
  }
  return result;
}
