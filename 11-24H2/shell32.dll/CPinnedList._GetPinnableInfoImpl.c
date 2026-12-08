/*
 * XREFs of ?_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@3PEAPEAGPEAH@Z
 * Callers:
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z
 *     ?GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGPEAH@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z
 *     ?v_IsRestricted@CTaskbandPin@@MEAAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPinnedList::_GetPinnableInfoImpl(
        CTaskbandPin *a1,
        const ITEMIDLIST *a2,
        struct IShellLinkW *a3,
        char a4,
        struct IShellItem **ppv,
        void **a6,
        unsigned __int16 **a7,
        BOOL *a8)
{
  const ITEMIDLIST *v9; // r15
  int DestinationItem; // ebx
  __int64 (__fastcall *v12)(CTaskbandPin *, const ITEMIDLIST *, struct IShellLinkW *); // rax
  int IsAcceptableTarget; // eax
  __int64 (__fastcall *v14)(CTaskbandPin *); // rax
  int IsRestricted; // eax
  unsigned __int16 *v17; // r8
  BOOL v18; // eax
  __int64 v19; // [rsp+28h] [rbp-50h]
  LPVOID pv; // [rsp+58h] [rbp-20h] BYREF
  LPITEMIDLIST pidl; // [rsp+60h] [rbp-18h] BYREF

  v9 = a2;
  if ( ppv )
  {
    *ppv = 0LL;
  }
  if ( a6 )
  {
    *a6 = 0LL;
  }
  if ( a7 )
  {
    *a7 = 0LL;
  }
  pv = 0LL;
  DestinationItem = 1;
  v12 = *(__int64 (__fastcall **)(CTaskbandPin *, const ITEMIDLIST *, struct IShellLinkW *))(*(_QWORD *)a1 + 104LL);
  if ( (char *)v12 == (char *)CTaskbandPin::v_IsAcceptableTarget )
  {
    IsAcceptableTarget = CTaskbandPin::v_IsAcceptableTarget(a1, a2, a3, a4, ppv, a7, (unsigned __int16 **)&pv, a6);
  }
  else if ( (char *)v12 == (char *)CPinnedList::v_IsAcceptableTarget )
  {
    IsAcceptableTarget = CPinnedList::v_IsAcceptableTarget((__int64)a1, a2, (IUnknown *)a3, a4, ppv, a7, &pv, a6);
  }
  else
  {
    HIDWORD(v19) = HIDWORD(a7);
    IsAcceptableTarget = v12(a1, a2, a3);
  }
  if ( IsAcceptableTarget )
  {
    DestinationItem = 0;
    if ( !ppv )
    {
LABEL_17:
      CoTaskMemFree(pv);
      goto LABEL_18;
    }
    pidl = 0LL;
    if ( *ppv && (!a6 || !*a6) )
    {
      DestinationItem = SHGetIDListFromObject((IUnknown *)*ppv, &pidl);
      if ( DestinationItem < 0 )
      {
        goto LABEL_15;
      }
      v9 = pidl;
    }
    if ( v9 )
    {
      if ( (a4 & 4) != 0 && *a6 )
      {
        if ( pv )
        {
          if ( a7 )
          {
            v17 = *a7;
          }
          else
          {
            v17 = 0LL;
          }
          LODWORD(v19) = 1;
          DestinationItem = STORAGE_MakeDestinationItem((__int64)*a6, 0LL, (__int64)v17, 0LL, (__int64)pv, v19, 0LL);
        }
      }
      else
      {
        SafeRelease<IViewSettings>((IUnknown *)ppv);
        DestinationItem = SHCreateItemFromIDList(v9, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppv);
      }
      goto LABEL_16;
    }
LABEL_15:
    DestinationItem = -2147024882;
LABEL_16:
    ILFree(pidl);
    if ( DestinationItem < 0 )
    {
      if ( a7 )
      {
        CoTaskMemFree(*a7);
        *a7 = 0LL;
      }
      SafeRelease<IViewSettings>((IUnknown *)ppv);
      if ( a6 )
      {
        SafeRelease<IViewSettings>((IUnknown *)a6);
      }
    }
    goto LABEL_17;
  }
LABEL_18:
  if ( a8 )
  {
    v18 = DestinationItem >= 0 && DestinationItem != 1;
    *a8 = v18;
  }
  v14 = *(__int64 (__fastcall **)(CTaskbandPin *))(*(_QWORD *)a1 + 112LL);
  if ( v14 == CTaskbandPin::v_IsRestricted )
  {
    IsRestricted = CTaskbandPin::v_IsRestricted(a1);
  }
  else
  {
    IsRestricted = v14(a1);
  }
  if ( IsRestricted )
  {
    return 1;
  }
  return (unsigned int)DestinationItem;
}
