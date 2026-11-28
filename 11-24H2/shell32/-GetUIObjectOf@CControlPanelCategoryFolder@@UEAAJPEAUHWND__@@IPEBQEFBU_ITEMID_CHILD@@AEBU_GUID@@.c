/*
 * XREFs of ?GetUIObjectOf@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1801560B0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x180044910 (SHCreateDefaultContextMenu.c)
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801561E8 (-_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?_GetCategoryIcon@CControlPanelCategoryFolder@@AEAAJW4tagCPCAT@@AEBU_GUID@@PEAPEAX@Z @ 0x18015621C (-_GetCategoryIcon@CControlPanelCategoryFolder@@AEAAJW4tagCPCAT@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::GetUIObjectOf(
        LPCITEMIDLIST *this,
        HWND a2,
        UINT a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        const struct _GUID *rguid1,
        unsigned int *a6,
        void **a7)
{
  unsigned int v9; // r10d
  struct CPCATIDL *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  HWND v14; // r8
  void **v15; // r9
  const GUID *v16; // r10
  LPCITEMIDLIST *v17; // r11
  const ITEMIDLIST *v18; // rax
  void **ppv; // r9
  const IID *riid; // r10
  LPCITEMIDLIST *v21; // r11
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-50h] BYREF

  v9 = -2147024809;
  *a7 = 0LL;
  if ( a3 )
  {
    if ( a4 )
    {
      v10 = CControlPanelCategoryFolder::_IsValidCategoryPidl((CControlPanelCategoryFolder *)this, *a4);
      if ( v10 )
      {
        v12 = *(_QWORD *)&rguid1->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
        if ( *(_QWORD *)&rguid1->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
          v12 = *(_QWORD *)rguid1->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
        if ( v12 )
        {
          if ( IsEqualGUID(rguid1, &IID_IContextMenu) )
          {
            v18 = this[6];
            pdcm.pcmcb = 0LL;
            pdcm.pidlFolder = v18;
            memset(&pdcm.punkAssociationInfo, 0, 24);
            pdcm.hwnd = v14;
            pdcm.psf = (IShellFolder *)this;
            pdcm.cidl = a3;
            *(&pdcm.cidl + 1) = 0;
            pdcm.apidl = v17;
            return (unsigned int)SHCreateDefaultContextMenu(&pdcm, v16, v15);
          }
          else
          {
            if ( !IsEqualGUID(v16, &IID_IDataObject) )
              return (unsigned int)-2147467262;
            return (unsigned int)SHCreateDataObject(this[6], a3, v21, 0LL, riid, ppv);
          }
        }
        else
        {
          return (unsigned int)CControlPanelCategoryFolder::_GetCategoryIcon(v11, *((unsigned int *)v10 + 2), rguid1);
        }
      }
    }
  }
  return v9;
}
