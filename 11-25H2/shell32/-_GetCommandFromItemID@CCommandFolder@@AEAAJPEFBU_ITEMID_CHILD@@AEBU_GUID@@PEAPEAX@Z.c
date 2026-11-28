/*
 * XREFs of ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AE570
 * Callers:
 *     ?BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180073290 (-BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803A61A0 (-GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803A6550 (-GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A6BE8 (-_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z @ 0x1803A711C (-_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z @ 0x1803A71B4 (-_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800AE6B4 (-_IsValid@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELAT.c)
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x1800AE6EC (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AFC1C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800B0130 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z @ 0x1803A7030 (-_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandFolder::_GetCommandFromItemID(
        struct IUnknown **this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 IsValid; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdi
  struct _GUID v11; // xmm6
  unsigned int v12; // eax
  unsigned __int64 v13; // rax
  int v14; // ebx
  struct IUnknown *v16; // [rsp+20h] [rbp-40h] BYREF
  __int128 v17; // [rsp+28h] [rbp-38h] BYREF
  struct _GUID v18; // [rsp+38h] [rbp-28h] BYREF

  *a4 = 0LL;
  IsValid = CItemIDFactory<COMMANDITEM,117842473>::_IsValid(a2);
  v8 = IsValid + 14;
  v9 = -IsValid;
  v10 = v8 & -(__int64)(v9 != 0);
  if ( !v10 )
    return (unsigned int)-2147024809;
  v11 = *(struct _GUID *)((v8 & -(__int64)(v9 != 0)) + 4);
  v18 = v11;
  v16 = 0LL;
  if ( CCommandFolder::GetCommandsFromSite((CCommandFolder *)this, this[4]) < 0
    || (v12 = *(_DWORD *)(v10 + 20), v12 >= *((_DWORD *)this + 20))
    || (ATL::AtlComPtrAssign(&v16, (struct IUnknown *)this[9][2 * v12].lpVtbl), !v16) )
  {
LABEL_10:
    v14 = CCommandFolder::_FindByGUID((CCommandFolder *)this, &v18, (struct IExplorerCommand **)&v16, 0LL);
    if ( v14 < 0 )
      goto LABEL_12;
    goto LABEL_11;
  }
  v17 = 0LL;
  if ( ((int (__fastcall *)(struct IUnknown *, __int128 *))v16->lpVtbl[2].QueryInterface)(v16, &v17) < 0 )
    goto LABEL_9;
  v13 = *(_QWORD *)&v11.Data1 - v17;
  if ( *(_QWORD *)&v11.Data1 == (_QWORD)v17 )
    v13 = _mm_srli_si128((__m128i)v11, 8).m128i_u64[0] - *((_QWORD *)&v17 + 1);
  if ( v13 )
  {
LABEL_9:
    ATL::CComPtr<ITipAutoCompleteClient>::Release(&v16);
    goto LABEL_10;
  }
LABEL_11:
  v14 = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v16->lpVtbl->QueryInterface)(
          v16,
          a3,
          a4);
LABEL_12:
  if ( v16 )
    ((void (__fastcall *)(struct IUnknown *))v16->lpVtbl->Release)(v16);
  return (unsigned int)v14;
}
