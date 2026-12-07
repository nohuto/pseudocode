/*
 * XREFs of ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z
 *     ?_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z
 *     ?BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 *     ?GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z
 *     ?_IsValid@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandFolder::_GetCommandFromItemID(
        struct IUnknown **this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned __int16 *v7; // rax
  unsigned __int64 v8; // rcx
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
  v7 = CItemIDFactory<COMMANDITEM,117842473>::_IsValid((unsigned __int16 *)a2);
  v8 = (unsigned __int64)(v7 + 7);
  v9 = -(__int64)v7;
  v10 = v8 & -(__int64)(v9 != 0);
  if ( !v10 )
  {
    return (unsigned int)-2147024809;
  }
  v11 = *(struct _GUID *)((v8 & -(__int64)(v9 != 0)) + 4);
  v18 = v11;
  v16 = 0LL;
  if ( (int)CCommandFolder::GetCommandsFromSite((CCommandFolder *)this, this[4]) < 0
    || (v12 = *(_DWORD *)(v10 + 20), v12 >= *((_DWORD *)this + 20))
    || (ATL::AtlComPtrAssign(&v16, (struct IUnknown *)this[9][2 * v12].lpVtbl), !v16) )
  {
LABEL_10:
    v14 = CCommandFolder::_FindByGUID((CCommandFolder *)this, &v18, (struct IExplorerCommand **)&v16, 0LL);
    if ( v14 < 0 )
    {
      goto LABEL_12;
    }
    goto LABEL_11;
  }
  v17 = 0LL;
  if ( ((int (__fastcall *)(struct IUnknown *, __int128 *))v16->lpVtbl[2].QueryInterface)(v16, &v17) < 0 )
  {
    goto LABEL_9;
  }
  v13 = *(_QWORD *)&v11.Data1 - v17;
  if ( *(_QWORD *)&v11.Data1 == (_QWORD)v17 )
  {
    v13 = _mm_srli_si128((__m128i)v11, 8).m128i_u64[0] - *((_QWORD *)&v17 + 1);
  }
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
  {
    ((void (__fastcall *)(struct IUnknown *))v16->lpVtbl->Release)(v16);
  }
  return (unsigned int)v14;
}
