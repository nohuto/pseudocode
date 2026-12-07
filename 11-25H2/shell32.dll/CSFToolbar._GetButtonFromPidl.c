/*
 * XREFs of ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z
 * Callers:
 *     ?_IsPidlVisible@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@@Z
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z
 *     ?_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z
 *     ?_OnFSNotifyRename@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z
 *     ?_OnFSNotifyUpdate@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@@Z
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?CallbackSM@CFlyoutMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z
 * Callees:
 *     ?_IndexToID@CSFToolbar@@IEAAIH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSFToolbar::_GetButtonFromPidl(
        CSFToolbar *this,
        const struct _ITEMID_CHILD *a2,
        struct TBBUTTONINFOW *a3,
        int *a4,
        const struct _ITEMID_CHILD **a5)
{
  _DWORD *v9; // rdi
  int v10; // edi
  __int64 i; // rbp
  const struct _ITEMID_CHILD **v12; // r13
  int v13; // eax
  int v14; // eax

  if ( a5 )
  {
    *a5 = 0LL;
  }
  v9 = (_DWORD *)*((_QWORD *)this + 35);
  if ( v9 )
  {
    v10 = *v9 - 1;
    for ( i = v10; i >= 0; --i )
    {
      v12 = *(const struct _ITEMID_CHILD ***)(*(_QWORD *)(*((_QWORD *)this + 35) + 8LL) + 8 * i);
      if ( a2 == *v12
        || a2
        && *v12
        && !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, const struct _ITEMID_CHILD *))(**((_QWORD **)this + 27)
                                                                                         + 56LL))(
              *((_QWORD *)this + 27),
              0LL,
              a2) )
      {
        if ( a4 )
        {
          *a4 = v10;
        }
        if ( a3 )
        {
          v13 = (*(__int64 (__fastcall **)(CSFToolbar *, _QWORD))(*(_QWORD *)this + 416LL))(this, (unsigned int)v10);
          v14 = CSFToolbar::_IndexToID(this, v13);
          if ( v14 == -1
            || (a3->cbSize = 48, (unsigned int)SendMessageW(*((HWND *)this + 30), 0x43Fu, v14, (LPARAM)a3) == -1) )
          {
            *(_OWORD *)&a3->cbSize = 0LL;
            *(_OWORD *)&a3->fsState = 0LL;
            *(_OWORD *)&a3->pszText = 0LL;
          }
        }
        if ( a5 )
        {
          *a5 = *v12;
        }
        return 0LL;
      }
      --v10;
    }
  }
  return 2147500037LL;
}
