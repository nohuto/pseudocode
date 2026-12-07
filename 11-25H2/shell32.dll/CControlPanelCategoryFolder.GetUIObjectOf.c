/*
 * XREFs of ?GetUIObjectOf@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCategoryIcon@CControlPanelCategoryFolder@@AEAAJW4tagCPCAT@@AEBU_GUID@@PEAPEAX@Z
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     IsEqualGUID
 *     SHCreateDefaultContextMenu
 */

__int64 __fastcall CControlPanelCategoryFolder::GetUIObjectOf(
        LPCITEMIDLIST *this,
        HWND a2,
        UINT a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        struct _GUID *a5,
        unsigned int *a6,
        void **a7)
{
  unsigned int v9; // r10d
  struct CPCATIDL *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // rax
  HWND v15; // r8
  void **v16; // r9
  IID *v17; // r10
  LPCITEMIDLIST *v18; // r11
  const ITEMIDLIST *v19; // rax
  void **ppv; // r9
  const IID *riid; // r10
  LPCITEMIDLIST *v22; // r11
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
        v13 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
        if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
        {
          v13 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
        }
        if ( v13 )
        {
          if ( IsEqualGUID(a5, &IID_IContextMenu) )
          {
            v19 = this[6];
            pdcm.pcmcb = 0LL;
            pdcm.pidlFolder = v19;
            memset(&pdcm.punkAssociationInfo, 0, 24);
            pdcm.hwnd = v15;
            pdcm.psf = (IShellFolder *)this;
            pdcm.cidl = a3;
            *(&pdcm.cidl + 1) = 0;
            pdcm.apidl = v18;
            return (unsigned int)SHCreateDefaultContextMenu(&pdcm, v17, v16);
          }
          else
          {
            if ( !IsEqualGUID(v17, &IID_IDataObject) )
            {
              return (unsigned int)-2147467262;
            }
            return (unsigned int)SHCreateDataObject(this[6], a3, v22, 0LL, riid, ppv);
          }
        }
        else
        {
          return (unsigned int)CControlPanelCategoryFolder::_GetCategoryIcon(
                                 v11,
                                 *((_DWORD *)v10 + 2),
                                 (__int64)a5,
                                 v12);
        }
      }
    }
  }
  return v9;
}
